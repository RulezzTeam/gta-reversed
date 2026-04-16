# Function: `FillGridWithCarColours`

> **Qualified Name:** `CMenuSystem::FillGridWithCarColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6214dc` |
| **Signature** | `void FillGridWithCarColours(uint8 id)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x6214dc` .. `0x621677` |

## Function Metadata

**Comment:**

MenuSystem.cpp:1043
DWARF DIE: b19965
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6214dc
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void FillGridWithCarColours(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: CSelectableMenu * | CSelectableMenu
 */

/* MenuSystem.cpp:1043
   DWARF DIE: b19965
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::FillGridWithCarColours(uint8 id)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint8 uVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  ulong uVar14;
  CSelectableMenu *pCVar15;
  byte bVar16;
  long lVar17;
  uint uVar18;
  byte local_150 [256];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_48 [2];
  
                    /* Unresolved local var: CRGBA[64] TempCarCols@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uint8 colour_count@[???]
                       Unresolved local var: uint8 num@[???] */
  lVar17 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 ca@[???] */
    CRGBA::CRGBA((CRGBA *)&local_48[0].field_0,'\0','\0','\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    lVar5 = lVar17 + 4;
    local_150[lVar17] = local_48[0].field_0.red;
    local_150[lVar17 + 1] = local_48[0].field_0.green;
    local_150[lVar17 + 2] = local_48[0].field_0.blue;
    local_150[lVar17 + 3] = local_48[0].field_0.alpha;
    lVar17 = lVar5;
  } while (lVar5 != 0x100);
  uVar18 = 0;
  bVar16 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CRGBA temp_col@[???]
                       Unresolved local var: bool8 found@[???]
                       Unresolved local var: RwRGBA col@[???]
                       Unresolved local var: uint8 temp_col_num@[???] */
    uVar11 = uVar18 & 0xff;
    CRGBA::CRGBA((CRGBA *)&local_48[0].field_0,
                 CVehicleModelInfo::ms_vehicleColourTable[uVar11].super_RwRGBA_Base.field_0.field_0.
                 red,CVehicleModelInfo::ms_vehicleColourTable[uVar11].super_RwRGBA_Base.field_0.
                     field_0.green,
                 CVehicleModelInfo::ms_vehicleColourTable[uVar11].super_RwRGBA_Base.field_0.field_0.
                 blue,0xff);
    uVar10 = local_48[0].field_0.alpha;
    uVar9 = local_48[0].field_0.blue;
    uVar8 = local_48[0].field_0.green;
    bVar13 = 0;
    bVar7 = false;
    do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: uint8 cc@[???] */
      uVar11 = (uint)(byte)local_48[0]._0_1_;
      uVar12 = (uint)(byte)local_48[0]._1_1_;
      if (bVar16 != 0) {
        if ((int)(local_150[(ulong)bVar13 * 4] - 0xf) < (int)(uint)(byte)local_48[0]._0_1_) {
          lVar17 = (ulong)bVar13 * 4;
          if ((int)(local_150[lVar17 + 1] - 0xf) < (int)(uint)(byte)local_48[0]._1_1_) {
            uVar2 = local_150[(ulong)bVar13 * 4] + 0xf;
            uVar3 = local_150[lVar17 + 1] + 0xf;
            bVar1 = (int)(uint)(byte)local_48[0]._2_1_ <= (int)(local_150[lVar17 + 2] - 0xf);
            uVar4 = local_150[lVar17 + 2] + 0xf;
            if (((((!bVar1 && uVar11 < uVar2) && uVar12 <= uVar3) &&
                 ((bVar1 || uVar2 <= uVar11) || uVar3 != uVar12)) &&
                (byte)local_48[0]._2_1_ <= uVar4) &&
                (((bVar1 || uVar2 <= uVar11) || uVar3 <= uVar12) || uVar4 != (byte)local_48[0]._2_1_
                )) {
              bVar7 = true;
            }
          }
        }
      }
      bVar13 = bVar13 + 1;
    } while (bVar13 <= bVar16);
    uVar6 = (uint8)uVar18;
    if ((!bVar7) || (uVar18 = (uint)(char)(uVar6 + '\x01'), (int)uVar18 < 0)) {
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      pCVar15 = MenuNumber[id];
      uVar14 = (ulong)bVar16;
      uVar18 = 0;
      lVar17 = uVar14 * 4;
      bVar16 = bVar16 + 1;
      local_150[lVar17] = local_48[0].field_0.red;
      local_150[lVar17 + 1] = uVar8;
      local_150[lVar17 + 2] = uVar9;
      local_150[lVar17 + 3] = uVar10;
      pCVar15->CarColsNum[uVar14] = uVar6;
    }
  } while (bVar16 < 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6214dc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6214fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x621500` | **COPY** | `(unique, 0x100003b9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 3 | `0x621504` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100003b9, 8), (unique, 0x100003c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x621504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x621504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x621504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x621504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x621504` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x621518` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003d1, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 10 | `0x621518` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x621518` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x621518` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x621518` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x621518` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x621518` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 16 | `0x62152c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62152c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x621530` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x621534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 20 | `0x621538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8, 1)` | Store value to memory address |
| 21 | `0x62153c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 22 | `0x62153c` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x62153c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62153c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025e, 8), (unique, 0x10000256, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x621540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 26 | `0x621540` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 27 | `0x621540` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x621540` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000276, 8), (unique, 0x1000026e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x621544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 30 | `0x621544` | **INT_ADD** | `(unique, 0x10000286, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Integer addition |
| 31 | `0x621544` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x621544` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028e, 8), (unique, 0x10000286, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x621548` | **CBRANCH** | `` | `(ram, 0x621504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x621548` | **COPY** | `(unique, 0x100003c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x62155c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x621560` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x62156c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 38 | `0x62156c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x62156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x62156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x62156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x62156c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x62156c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x621570` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x621570` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000039e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x621570` | **INT_ZEXT** | `(unique, 0x1000039e, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x621570` | **INT_ZEXT** | `(unique, 0x100003a6, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x621570` | **INT_ZEXT** | `(unique, 0x100003ae, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x621574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x621574` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x621574` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000016e, 8), (unique, 0x100003a6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x621574` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x621574` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x621574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x621574` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x621578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x621578` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x621578` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000015e, 8), (unique, 0x100003ae, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x621578` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x621578` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x621578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x621578` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x62157c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 64 | `0x62157c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62157c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x62157c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x62157c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x621580` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x621588` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003f9, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 70 | `0x621588` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x621588` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x621588` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x621588` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x621588` | **COPY** | `(unique, 0x100003b6, 1)` | `(stack, 0xffffffffffffffb9, 1)` | Direct copy/assignment of a value |
| 75 | `0x621588` | **COPY** | `(unique, 0x100003b7, 1)` | `(stack, 0xffffffffffffffba, 1)` | Direct copy/assignment of a value |
| 76 | `0x621588` | **COPY** | `(unique, 0x100003b8, 1)` | `(stack, 0xffffffffffffffbb, 1)` | Direct copy/assignment of a value |
| 77 | `0x621588` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x621588` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 79 | `0x621598` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x62159c` | **COPY** | `(unique, 0x10000150, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x6215a0` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x4058, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6215a0` | **MULTIEQUAL** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000150, 1), (unique, 0x1000014b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6215a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x6215a4` | **CBRANCH** | `` | `(ram, 0x6215fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6215a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000401, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x6215a4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000402, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x6215a4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000403, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6215a4` | **CAST** | `(unique, 0x10000401, 1)` | `(stack, 0xffffffffffffffb8, 1)` | Type cast without changing bit representation |
| 89 | `0x6215a4` | **CAST** | `(unique, 0x10000402, 1)` | `(stack, 0xffffffffffffffb9, 1)` | Type cast without changing bit representation |
| 90 | `0x6215a4` | **CAST** | `(unique, 0x10000403, 1)` | `(stack, 0xffffffffffffffba, 1)` | Type cast without changing bit representation |
| 91 | `0x6215a8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x6215ac` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 93 | `0x6215b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x6215b0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6215b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fe, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6215b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xf, 4)` | Integer subtraction |
| 97 | `0x6215b4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6215b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000404, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6215b8` | **CAST** | `(unique, 0x10000404, 1)` | `(stack, 0xffffffffffffffb8, 1)` | Type cast without changing bit representation |
| 100 | `0x6215bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000405, 4), (unique, 0x10000409, 4)` | Signed integer less-than (<) |
| 101 | `0x6215bc` | **CBRANCH** | `` | `(ram, 0x6215fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6215bc` | **CAST** | `(unique, 0x10000405, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 103 | `0x6215bc` | **CAST** | `(unique, 0x10000409, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 104 | `0x6215c0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 105 | `0x6215c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x6215c4` | **INT_ADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x8800, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x6215c4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6215c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d6, 8), (unique, 0x100002ce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6215c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0xf, 4)` | Integer subtraction |
| 110 | `0x6215c8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x6215cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000040d, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x6215cc` | **CAST** | `(unique, 0x1000040d, 1)` | `(stack, 0xffffffffffffffb9, 1)` | Type cast without changing bit representation |
| 113 | `0x6215d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000040e, 4), (unique, 0x10000412, 4)` | Signed integer less-than (<) |
| 114 | `0x6215d0` | **CBRANCH** | `` | `(ram, 0x6215fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6215d0` | **CAST** | `(unique, 0x1000040e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 116 | `0x6215d0` | **CAST** | `(unique, 0x10000412, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 117 | `0x6215d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x6215d4` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x8800, 8), (const, 0x2, 8)` | Integer addition |
| 119 | `0x6215d4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6215d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ee, 8), (unique, 0x100002e6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6215d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0xf, 4)` | Integer addition |
| 122 | `0x6215dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0xf, 4)` | Integer addition |
| 123 | `0x6215e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Integer subtraction |
| 124 | `0x6215e0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x6215e4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x10000416, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6215e4` | **CAST** | `(unique, 0x10000416, 1)` | `(stack, 0xffffffffffffffba, 1)` | Type cast without changing bit representation |
| 127 | `0x6215e8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000417, 4), (unique, 0x1000041b, 4)` | Signed integer less-than-or-equal (<=) |
| 128 | `0x6215e8` | **CAST** | `(unique, 0x10000417, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 129 | `0x6215e8` | **CAST** | `(unique, 0x1000041b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 130 | `0x6215ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 131 | `0x6215ec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 132 | `0x6215f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Integer addition |
| 133 | `0x6215f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 134 | `0x6215f4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 135 | `0x6215f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6215f8` | **INT_LESS** | `(unique, 0x1000010e, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 137 | `0x6215f8` | **BOOL_AND** | `(unique, 0x10000126, 1)` | `(unique, 0x10000127, 1), (unique, 0x10000128, 1)` | Boolean AND |
| 138 | `0x6215f8` | **BOOL_AND** | `(unique, 0x10000127, 1)` | `(unique, 0x10000129, 1), (register, 0x105, 1)` | Boolean AND |
| 139 | `0x6215f8` | **BOOL_OR** | `(unique, 0x10000128, 1)` | `(unique, 0x1000012b, 1), (register, 0x108, 1)` | Boolean OR |
| 140 | `0x6215f8` | **BOOL_AND** | `(unique, 0x10000129, 1)` | `(unique, 0x1000012d, 1), (unique, 0x1000012e, 1)` | Boolean AND |
| 141 | `0x6215f8` | **BOOL_OR** | `(unique, 0x1000012b, 1)` | `(unique, 0x10000135, 1), (unique, 0x10000155, 1)` | Boolean OR |
| 142 | `0x6215f8` | **BOOL_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000131, 1), (register, 0x105, 1)` | Boolean AND |
| 143 | `0x6215f8` | **BOOL_OR** | `(unique, 0x1000012e, 1)` | `(unique, 0x10000133, 1), (register, 0x108, 1)` | Boolean OR |
| 144 | `0x6215f8` | **BOOL_AND** | `(unique, 0x10000131, 1)` | `(unique, 0x10000139, 1), (unique, 0x1000010e, 1)` | Boolean AND |
| 145 | `0x6215f8` | **BOOL_OR** | `(unique, 0x10000133, 1)` | `(unique, 0x3d00, 1), (unique, 0x10000153, 1)` | Boolean OR |
| 146 | `0x6215f8` | **BOOL_OR** | `(unique, 0x10000135, 1)` | `(unique, 0x3d00, 1), (unique, 0x10000154, 1)` | Boolean OR |
| 147 | `0x6215f8` | **BOOL_NEGATE** | `(unique, 0x10000139, 1)` | `(unique, 0x3d00, 1)` | Boolean NOT (logical negation) |
| 148 | `0x6215f8` | **COPY** | `(unique, 0x1000014e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x6215f8` | **INT_LESSEQUAL** | `(unique, 0x10000153, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 150 | `0x6215f8` | **INT_LESSEQUAL** | `(unique, 0x10000154, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 151 | `0x6215f8` | **INT_LESSEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 152 | `0x6215fc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4058, 1), (const, 0x1, 1)` | Integer addition |
| 153 | `0x6215fc` | **MULTIEQUAL** | `(unique, 0x1000014b, 1)` | `(unique, 0x1000014f, 1), (unique, 0x1000014f, 1), (unique, 0x1000014f...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x621608` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 1), (register, 0x40a0, 1)` | Unsigned integer less-than-or-equal (<=) |
| 155 | `0x621608` | **CBRANCH** | `` | `(ram, 0x6215a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 156 | `0x621610` | **CBRANCH** | `` | `(ram, 0x621620, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 157 | `0x621610` | **BOOL_NEGATE** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014b, 1)` | Boolean NOT (logical negation) |
| 158 | `0x621610` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x621614` | **INT_ADD** | `(unique, 0x7bf00, 1)` | `(unique, 0x74900, 1), (const, 0x1, 1)` | Integer addition |
| 160 | `0x621618` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x1000041f, 1)` | Sign-extend integer to a larger bit-width |
| 161 | `0x621618` | **CAST** | `(unique, 0x1000041f, 1)` | `(unique, 0x7bf00, 1)` | Type cast without changing bit representation |
| 162 | `0x62161c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000420, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 163 | `0x62161c` | **CBRANCH** | `` | `(ram, 0x62164c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x62161c` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x7c200, 4)` | Type cast without changing bit representation |
| 165 | `0x621624` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x621624` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x621624` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x621628` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x40a0, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x62162c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x621630` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 171 | `0x621630` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x621630` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000022e, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x621634` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40a0, 1), (const, 0x1, 1)` | Integer addition |
| 174 | `0x621638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (stack, 0xffffffffffffffb8, 1)` | Store value to memory address |
| 175 | `0x621638` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x621638` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x621638` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x621638` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x62163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b6, 1)` | Store value to memory address |
| 180 | `0x62163c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x62163c` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x62163c` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x62163c` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x62163c` | **INT_ADD** | `(unique, 0x100002fe, 8)` | `(unique, 0xb900, 8), (const, 0x1, 8)` | Integer addition |
| 185 | `0x62163c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x62163c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000306, 8), (unique, 0x100002fe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x621640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b7, 1)` | Store value to memory address |
| 188 | `0x621640` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x621640` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x621640` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x621640` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x621640` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 193 | `0x621640` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x621640` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031e, 8), (unique, 0x10000316, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x621644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b8, 1)` | Store value to memory address |
| 196 | `0x621644` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x621644` | **INDIRECT** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x621644` | **INDIRECT** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x621644` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x621644` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0xb900, 8), (const, 0x3, 8)` | Integer addition |
| 201 | `0x621644` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x621644` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000336, 8), (unique, 0x1000032e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x621648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 204 | `0x621648` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x621648` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036e, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x62164c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x7c200, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x62164c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x62164c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x62164c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x62164c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x62164c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x621650` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 1), (const, 0x40, 1)` | Unsigned integer less-than (<) |
| 213 | `0x621658` | **CBRANCH** | `` | `(ram, 0x62156c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 214 | `0x621674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1133 | 1133 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1118 | 1133 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 87 | 1133 | 1046 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1119 | 1132 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 387 | 1486 | 1099 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1124 | 1125 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1125 | 1126 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1126 | 1127 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1127 | 1131 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | ? | — | 1131 | 1132 | 1 |
| bVar1 | (unique, 0x3d00, 1) | ? | — | 230 | 1365 | 1135 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 208 | 1393 | 1185 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 71 | 1475 | 1404 |
| uVar6 | (unique, 0x74900, 1) | ? | — | 344 | 1389 | 1045 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 215 | 1394 | 1179 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 278 | 1021 | 743 |
| uVar9 | (unique, 0x100003b7, 1) | ? | — | 393 | 1472 | 1079 |
| uVar10 | (unique, 0x100003b8, 1) | ? | — | 396 | 1473 | 1077 |
| bVar7 | (unique, 0x1000014b, 1) | ? | — | 1383 | 1387 | 4 |
| bVar7 | (unique, 0x1000014e, 1) | ? | — | 1383 | 1386 | 3 |
| bVar7 | (unique, 0x1000014f, 1) | ? | — | 1383 | 1387 | 4 |
| bVar7 | (unique, 0x10000150, 1) | ? | — | 1387 | 1388 | 1 |
| uVar8 | (unique, 0x100003b6, 1) | ? | — | 390 | 1471 | 1081 |
| bVar13 | (unique, 0x22f00, 1) | ? | — | 335 | 1319 | 984 |
| bVar13 | (register, 0x4058, 1) | ? | — | 157 | 1319 | 1162 |
| bVar13 | (register, 0x4058, 1) | ? | — | 1319 | 1320 | 1 |
| uVar14 | (register, 0x4060, 8) | ? | — | 365 | 1463 | 1098 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 112 | 1470 | 1358 |
| uVar11 | (register, 0x4040, 4) | ? | — | 957 | 1393 | 436 |
| uVar12 | (register, 0x4048, 4) | ? | — | 959 | 1394 | 435 |
| lVar17 | (unique, 0x8800, 8) | ? | — | 178 | 1445 | 1267 |
| lVar17 | (unique, 0xb900, 8) | ? | — | 370 | 1454 | 1084 |
| lVar17 | (unique, 0x100003b9, 8) | ? | — | 896 | 1474 | 578 |
| lVar17 | (unique, 0x100003c1, 8) | ? | — | 896 | 1475 | 579 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 71 | 1433 | 1362 |
| id | (register, 0x4000, 1) | ? | — | 453 | 453 | 0 |
| uVar18 | (unique, 0x7c200, 4) | ? | — | 349 | 1496 | 1147 |
| uVar18 | (register, 0x4058, 4) | ? | — | 925 | 967 | 42 |
| uVar18 | (register, 0x4058, 4) | ? | — | 967 | 968 | 1 |
| uVar18 | (register, 0x40c0, 4) | ? | — | 112 | 1389 | 1277 |
| uVar18 | (register, 0x40c0, 4) | ? | — | 924 | 925 | 1 |
| pCVar15 | (register, 0x4070, 8) | ? | — | 363 | 1462 | 1099 |
| bVar16 | (unique, 0x22f00, 1) | ? | — | 1316 | 1321 | 5 |
| bVar16 | (register, 0x40a0, 1) | ? | — | 154 | 1321 | 1167 |
| bVar16 | (register, 0x40a0, 1) | ? | — | 1313 | 1323 | 10 |
| bVar16 | (register, 0x40a0, 1) | ? | — | 406 | 1321 | 915 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x621504 | INDIRECT@0x621518 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x62156c | INDIRECT@0x621588 |
| local_48 | (stack, 0xffffffffffffffb8, 1) | 0x62164c | MULTIEQUAL@0x62156c |
| bVar7 | (unique, 0x1000014b, 1) | 0x6215fc | MULTIEQUAL@0x6215a0, BOOL_NEGATE@0x621610 |
| bVar7 | (unique, 0x1000014f, 1) | 0x6215a0 | MULTIEQUAL@0x6215fc, MULTIEQUAL@0x6215fc, MULTIEQUAL@0x6215fc, MULTIEQUAL@0x6215fc |
| bVar13 | (register, 0x4058, 1) | 0x6215a0 | INT_ZEXT@0x6215a8, INT_ADD@0x6215fc |
| lVar17 | (register, 0x40a0, 8) | 0x621504 | PTRADD@0x62152c, INT_ADD@0x621530, INT_ADD@0x62153c, INT_ADD@0x621540, INT_ADD@0x621544 |
| uVar18 | (register, 0x4058, 4) | 0x62164c | MULTIEQUAL@0x62156c |
| uVar18 | (register, 0x40c0, 4) | 0x62156c | INT_AND@0x62156c, SUBPIECE@0x621610 |
| bVar16 | (register, 0x40a0, 1) | 0x62156c | INT_NOTEQUAL@0x6215a4, INT_LESSEQUAL@0x621608, INT_ZEXT@0x621628, INT_ADD@0x621634, MUL... |
| bVar16 | (register, 0x40a0, 1) | 0x62164c | MULTIEQUAL@0x62156c, INT_LESS@0x621650 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 133

## Decompiler AST

Nodes: 446 | Edges: 445

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6214dc | — |
| block_1 | BlockNode | B1 | 0x621504 | — |
| block_2 | BlockNode | B2 | 0x62154c | — |
| block_3 | BlockNode | B3 | 0x62156c | — |
| block_4 | BlockNode | B4 | 0x6215a0 | — |
| block_5 | BlockNode | B5 | 0x6215a8 | — |
| block_6 | BlockNode | B6 | 0x6215c0 | — |
| block_7 | BlockNode | B7 | 0x6215d4 | — |
| block_8 | BlockNode | B8 | 0x6215f8 | — |
| block_9 | BlockNode | B9 | 0x6215fc | — |
| block_10 | BlockNode | B10 | 0x62160c | — |
| block_11 | BlockNode | B11 | 0x621614 | — |
| block_12 | BlockNode | B12 | 0x621620 | — |
| block_13 | BlockNode | B13 | 0x62164c | — |
| block_14 | BlockNode | B14 | 0x62165c | — |
| stmt_0 | StmtNode | assignment | 0x6214dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6214fc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x621500 | 2 |
| expr_5 | ExprNode | (unique, 0x100003b9, 8) (register, 0x40a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x621504 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003b9, 8), (unique, 0x100003c1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x621504 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x621504 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x621504 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x621504 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x621504 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x621518 | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100003d1, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x621518 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x621518 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x621518 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x621518 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x621518 | 14 |
| expr_29 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x621518 | 15 |
| expr_31 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62152c | 16 |
| expr_33 | ExprNode | (unique, 0x100001ae, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62152c | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x621530 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x621534 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_40 | StmtNode | store | 0x621538 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_42 | StmtNode | store | 0x62153c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x62153c | 22 |
| expr_45 | ExprNode | (unique, 0x10000256, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62153c | 23 |
| expr_47 | ExprNode | (unique, 0x1000025e, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62153c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025e, 8), (unique, 0x10000256, 8), (const,... | — | — |
| stmt_50 | StmtNode | store | 0x621540 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x621540 | 26 |
| expr_53 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x621540 | 27 |
| expr_55 | ExprNode | (unique, 0x10000276, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x621540 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000276, 8), (unique, 0x1000026e, 8), (const,... | — | — |
| stmt_58 | StmtNode | store | 0x621544 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x621544 | 30 |
| expr_61 | ExprNode | (unique, 0x10000286, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x621544 | 31 |
| expr_63 | ExprNode | (unique, 0x1000028e, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x621544 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028e, 8), (unique, 0x10000286, 8), (const,... | — | — |
| stmt_66 | StmtNode | branch | 0x621548 | 33 |
| expr_67 | ExprNode | None (ram, 0x621504, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x621548 | 34 |
| expr_69 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62155c | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x621560 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62156c | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62156c | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x4058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62156c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x62156c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x62156c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x62156c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x62156c | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x621570 | 44 |
| expr_89 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x621570 | 45 |
| expr_91 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000156, 8), (unique, 0x1000039e, 8), (const... | — | — |
| stmt_92 | StmtNode | assignment | 0x621570 | 46 |
| expr_93 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x621570 | 47 |
| expr_95 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x621570 | 48 |
| expr_97 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x24300, 4) | — | — |
| stmt_98 | StmtNode | load | 0x621574 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x621574 | 50 |
| expr_101 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x621574 | 51 |
| expr_103 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000016e, 8), (unique, 0x100003a6, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x621574 | 52 |
| expr_105 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x621574 | 53 |
| expr_107 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x621574 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d9, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x621574 | 55 |
| expr_111 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000346, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x621578 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x621578 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x621578 | 58 |
| expr_117 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000015e, 8), (unique, 0x100003ae, 8), (co... | — | — |
| stmt_118 | StmtNode | assignment | 0x621578 | 59 |
| expr_119 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x621578 | 60 |
| expr_121 | ExprNode | (unique, 0x10000356, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x621578 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e1, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x621578 | 62 |
| expr_125 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000356, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x62157c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62157c | 64 |
| expr_129 | ExprNode | (unique, 0x10000366, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62157c | 65 |
| expr_131 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62157c | 66 |
| expr_133 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62157c | 67 |
| expr_135 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x1000038e, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x621580 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x621588 | 69 |
| expr_139 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100003f9, 8), (unique, 0x4a100, 1), (uniq... | — | — |
| stmt_140 | StmtNode | assignment | 0x621588 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x621588 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x621588 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x621588 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x621588 | 74 |
| expr_149 | ExprNode | (unique, 0x100003b6, 1) (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x621588 | 75 |
| expr_151 | ExprNode | (unique, 0x100003b7, 1) (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x621588 | 76 |
| expr_153 | ExprNode | (unique, 0x100003b8, 1) (stack, 0xffffffffffffffbb, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x621588 | 77 |
| expr_155 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x621588 | 78 |
| expr_157 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x621598 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x62159c | 80 |
| expr_161 | ExprNode | (unique, 0x10000150, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6215a0 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 1) (register, 0x4058, 1), (unique, 0x22f00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6215a0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000150, 1), (unique, 0x1000014b, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6215a4 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x6215a4 | 84 |
| expr_169 | ExprNode | None (ram, 0x6215fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6215a4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (unique, 0x10000401, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6215a4 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (unique, 0x10000402, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6215a4 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 4) (unique, 0x10000403, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6215a4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000401, 1) (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6215a4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000402, 1) (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6215a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000403, 1) (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6215a8 | 91 |
| expr_183 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6215ac | 92 |
| expr_185 | ExprNode | (register, 0x4068, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6215b0 | 93 |
| expr_187 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6215b0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001fe, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6215b0 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fe, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x6215b4 | 96 |
| expr_193 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0xf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6215b4 | 97 |
| expr_195 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6215b8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x10000404, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6215b8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000404, 1) (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6215bc | 100 |
| expr_201 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000405, 4), (unique, 0x10000409, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6215bc | 101 |
| expr_203 | ExprNode | None (ram, 0x6215fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6215bc | 102 |
| expr_205 | ExprNode | (unique, 0x10000405, 4) (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6215bc | 103 |
| expr_207 | ExprNode | (unique, 0x10000409, 4) (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6215c0 | 104 |
| expr_209 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6215c4 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6215c4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6215c4 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d6, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6215c4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d6, 8), (unique, 0x100002ce, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x6215c8 | 109 |
| expr_219 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0xf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6215c8 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6215cc | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (unique, 0x1000040d, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6215cc | 112 |
| expr_225 | ExprNode | (unique, 0x1000040d, 1) (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6215d0 | 113 |
| expr_227 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000040e, 4), (unique, 0x10000412, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6215d0 | 114 |
| expr_229 | ExprNode | None (ram, 0x6215fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6215d0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000040e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6215d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000412, 4) (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | load | 0x6215d4 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6215d4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x8800, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6215d4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ee, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6215d4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ee, 8), (unique, 0x100002e6, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x6215d8 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0xf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6215dc | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0xf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6215e0 | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0xf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6215e0 | 124 |
| expr_249 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6215e4 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 4) (unique, 0x10000416, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6215e4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000416, 1) (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6215e8 | 127 |
| expr_255 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000417, 4), (unique, 0x1000041b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6215e8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000417, 4) (register, 0x4050, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6215e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000041b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6215ec | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6215ec | 131 |
| expr_263 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6215f0 | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0xf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6215f4 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6215f4 | 134 |
| expr_269 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x6215f8 | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (unique, 0x10000126, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6215f8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000010e, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6215f8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000126, 1) (unique, 0x10000127, 1), (unique, 0x10000128, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6215f8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000127, 1) (unique, 0x10000129, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6215f8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000128, 1) (unique, 0x1000012b, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6215f8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000129, 1) (unique, 0x1000012d, 1), (unique, 0x1000012e, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6215f8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x10000135, 1), (unique, 0x10000155, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6215f8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x10000131, 1), (register, 0x105, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6215f8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x10000133, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6215f8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000131, 1) (unique, 0x10000139, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6215f8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000133, 1) (unique, 0x3d00, 1), (unique, 0x10000153, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6215f8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000135, 1) (unique, 0x3d00, 1), (unique, 0x10000154, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6215f8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000139, 1) (unique, 0x3d00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6215f8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000014e, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6215f8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000153, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6215f8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000154, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6215f8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000155, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6215fc | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 1) (register, 0x4058, 1), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6215fc | 153 |
| expr_307 | ExprNode | (unique, 0x1000014b, 1) (unique, 0x1000014f, 1), (unique, 0x1000014f, 1), (un... | — | — |
| stmt_308 | StmtNode | assignment | 0x621608 | 154 |
| expr_309 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 1), (register, 0x40a0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x621608 | 155 |
| expr_311 | ExprNode | None (ram, 0x6215a0, 1), (unique, 0x2000, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x621610 | 156 |
| expr_313 | ExprNode | None (ram, 0x621620, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x621610 | 157 |
| expr_315 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x1000014b, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x621610 | 158 |
| expr_317 | ExprNode | (unique, 0x74900, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x621614 | 159 |
| expr_319 | ExprNode | (unique, 0x7bf00, 1) (unique, 0x74900, 1), (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x621618 | 160 |
| expr_321 | ExprNode | (unique, 0x7c200, 4) (unique, 0x1000041f, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x621618 | 161 |
| expr_323 | ExprNode | (unique, 0x1000041f, 1) (unique, 0x7bf00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x62161c | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000420, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x62161c | 163 |
| expr_327 | ExprNode | None (ram, 0x62164c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x62161c | 164 |
| expr_329 | ExprNode | (unique, 0x10000420, 4) (unique, 0x7c200, 4) | — | — |
| stmt_330 | StmtNode | load | 0x621624 | 165 |
| expr_331 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x621624 | 166 |
| expr_333 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x621624 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | assignment | 0x621628 | 168 |
| expr_337 | ExprNode | (register, 0x4060, 8) (register, 0x40a0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x62162c | 169 |
| expr_339 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x621630 | 170 |
| expr_341 | ExprNode | (unique, 0xb900, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x621630 | 171 |
| expr_343 | ExprNode | (unique, 0x1000022e, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x621630 | 172 |
| expr_345 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000022e, 8), (unique, 0xb900, 8), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x621634 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 1) (register, 0x40a0, 1), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | store | 0x621638 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x621638 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x183, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x621638 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x183, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x621638 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x183, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x621638 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x183, 4) | — | — |
| stmt_358 | StmtNode | store | 0x62163c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b6, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x62163c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x186, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x62163c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x186, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x62163c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x186, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x62163c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x186, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x62163c | 184 |
| expr_369 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xb900, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62163c | 185 |
| expr_371 | ExprNode | (unique, 0x10000306, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x62163c | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000306, 8), (unique, 0x100002fe, 8), (const,... | — | — |
| stmt_374 | StmtNode | store | 0x621640 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b7, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x621640 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x189, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x621640 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x189, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x621640 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x189, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x621640 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x189, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x621640 | 192 |
| expr_385 | ExprNode | (unique, 0x10000316, 8) (unique, 0xb900, 8), (const, 0x2, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x621640 | 193 |
| expr_387 | ExprNode | (unique, 0x1000031e, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x621640 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031e, 8), (unique, 0x10000316, 8), (const,... | — | — |
| stmt_390 | StmtNode | store | 0x621644 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b8, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x621644 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (const, 0x18c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x621644 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (const, 0x18c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x621644 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (const, 0x18c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x621644 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (const, 0x18c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x621644 | 200 |
| expr_401 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xb900, 8), (const, 0x3, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x621644 | 201 |
| expr_403 | ExprNode | (unique, 0x10000336, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x621644 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000336, 8), (unique, 0x1000032e, 8), (const,... | — | — |
| stmt_406 | StmtNode | store | 0x621648 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x621648 | 204 |
| expr_409 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x621648 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000036e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x62164c | 206 |
| expr_413 | ExprNode | (register, 0x4058, 4) (unique, 0x7c200, 4), (register, 0x4058, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x62164c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 1), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x62164c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb9, 1), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x62164c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffba, 1), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x62164c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffbb, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x62164c | 211 |
| expr_423 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (unique, 0x22f00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x621650 | 212 |
| expr_425 | ExprNode | (register, 0x105, 1) (register, 0x40a0, 1), (const, 0x40, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x621658 | 213 |
| expr_427 | ExprNode | None (ram, 0x62156c, 1), (register, 0x105, 1) | — | — |
| stmt_428 | StmtNode | return | 0x621674 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6214dc | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6214fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x621500 | (unique, 0x100003b9, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100003b9, 8) | (register, 0x40a0, 8) | inferred |
| 3 | 0x621504 | (register, 0x40a0, 8) = phi((unique, 0x100003b9, 8), (unique, 0x100003c1, 8)) | (register, 0x40a0, 8) | (unique, 0x100003b9, 8), (unique, 0x100003c1, 8) | inferred |
| 4 | 0x621504 | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 5 | 0x621504 | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1) | inferred |
| 6 | 0x621504 | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1) | inferred |
| 7 | 0x621504 | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1) | inferred |
| 8 | 0x621504 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 9 | 0x621518 | (ram, 0x327980, 8)((unique, 0x100003d1, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100003d1, 8), (const, 0x0, 1), (cons... | inferred |
| 10 | 0x621518 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x30, 4) | inferred |
| 11 | 0x621518 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x30, 4) | inferred |
| 12 | 0x621518 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x30, 4) | inferred |
| 13 | 0x621518 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x30, 4) | inferred |
| 14 | 0x621518 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x621518 | (unique, 0x100003d1, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8) | inferred |
| 16 | 0x62152c | (unique, 0x100001ae, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x100001ae, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 17 | 0x62152c | (unique, 0x24100, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ae, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x621530 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 19 | 0x621534 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 20 | 0x621538 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8... | exact |
| 21 | 0x62153c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | exact |
| 22 | 0x62153c | (unique, 0x10000256, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x10000256, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 23 | 0x62153c | (unique, 0x1000025e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x1000025e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 24 | 0x62153c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000025e, 8), (unique, 0x10000256, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025e, 8), (unique, 0x10000256, 8), (const, 0x1, 8) | inferred |
| 25 | 0x621540 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | exact |
| 26 | 0x621540 | (unique, 0x1000026e, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x1000026e, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 27 | 0x621540 | (unique, 0x10000276, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x10000276, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 28 | 0x621540 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000276, 8), (unique, 0x1000026e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000276, 8), (unique, 0x1000026e, 8), (const, 0x1, 8) | inferred |
| 29 | 0x621544 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | exact |
| 30 | 0x621544 | (unique, 0x10000286, 8) = (register, 0x40a0, 8) + (const, 0x3, 8) | (unique, 0x10000286, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | exact |
| 31 | 0x621544 | (unique, 0x1000028e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x1000028e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 32 | 0x621544 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000028e, 8), (unique, 0x10000286, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028e, 8), (unique, 0x10000286, 8), (const, 0x1, 8) | inferred |
| 33 | 0x621548 | if ((register, 0x108, 1)) goto (ram, 0x621504, 1) |  | (ram, 0x621504, 1), (register, 0x108, 1) | inferred |
| 34 | 0x621548 | (unique, 0x100003c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c1, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x62155c | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x621560 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x62156c | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 38 | 0x62156c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x4058, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x4058, 4) | inferred |
| 39 | 0x62156c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 40 | 0x62156c | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1) | inferred |
| 41 | 0x62156c | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1) | inferred |
| 42 | 0x62156c | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1) | inferred |
| 43 | 0x62156c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 44 | 0x621570 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 45 | 0x621570 | (unique, 0x22800, 8) = ptradd((unique, 0x10000156, 8), (unique, 0x1000039e, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000156, 8), (unique, 0x1000039e, 8), (const, 0x4, 8) | inferred |
| 46 | 0x621570 | (unique, 0x1000039e, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000039e, 8) | (unique, 0x24300, 4) | inferred |
| 47 | 0x621570 | (unique, 0x100003a6, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100003a6, 8) | (unique, 0x24300, 4) | inferred |
| 48 | 0x621570 | (unique, 0x100003ae, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100003ae, 8) | (unique, 0x24300, 4) | inferred |
| 49 | 0x621574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x621574 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 51 | 0x621574 | (unique, 0x1000029e, 8) = ptradd((unique, 0x1000016e, 8), (unique, 0x100003a6, 8), (const, 0x4, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000016e, 8), (unique, 0x100003a6, 8), (const, 0x4, 8) | inferred |
| 52 | 0x621574 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x621574 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x621574 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d9, 8), (const, 0x2, 8) | inferred |
| 55 | 0x621574 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 4)) | (unique, 0x100003d9, 8) | (unique, 0x10000346, 8), (const, 0x0, 4) | inferred |
| 56 | 0x621578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x621578 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 58 | 0x621578 | (unique, 0x100002b6, 8) = ptradd((unique, 0x1000015e, 8), (unique, 0x100003ae, 8), (const, 0x4, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000015e, 8), (unique, 0x100003ae, 8), (const, 0x4, 8) | inferred |
| 59 | 0x621578 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 60 | 0x621578 | (unique, 0x10000356, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 61 | 0x621578 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e1, 8), (const, 0x1, 8) | inferred |
| 62 | 0x621578 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 4)) | (unique, 0x100003e1, 8) | (unique, 0x10000356, 8), (const, 0x0, 4) | inferred |
| 63 | 0x62157c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 64 | 0x62157c | (unique, 0x10000366, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 65 | 0x62157c | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 66 | 0x62157c | (unique, 0x10000396, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 67 | 0x62157c | (unique, 0x100003e9, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (unique, 0x1000038e, 8), (const, 0x0, 4) | inferred |
| 68 | 0x621580 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x621588 | (ram, 0x327980, 8)((unique, 0x100003f9, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100003f9, 8), (unique, 0x4a100, 1), ... | inferred |
| 70 | 0x621588 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x8a, 4) | inferred |
| 71 | 0x621588 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x8a, 4) | inferred |
| 72 | 0x621588 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x8a, 4) | inferred |
| 73 | 0x621588 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x8a, 4) | inferred |
| 74 | 0x621588 | (unique, 0x100003b6, 1) = copy((stack, 0xffffffffffffffb9, 1)) | (unique, 0x100003b6, 1) | (stack, 0xffffffffffffffb9, 1) | inferred |
| 75 | 0x621588 | (unique, 0x100003b7, 1) = copy((stack, 0xffffffffffffffba, 1)) | (unique, 0x100003b7, 1) | (stack, 0xffffffffffffffba, 1) | inferred |
| 76 | 0x621588 | (unique, 0x100003b8, 1) = copy((stack, 0xffffffffffffffbb, 1)) | (unique, 0x100003b8, 1) | (stack, 0xffffffffffffffbb, 1) | inferred |
| 77 | 0x621588 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x621588 | (unique, 0x100003f9, 8) = cast((unique, 0x100003f1, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8) | inferred |
| 79 | 0x621598 | (register, 0x4058, 1) = copy((const, 0x0, 1)) | (register, 0x4058, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x62159c | (unique, 0x10000150, 1) = copy((const, 0x0, 1)) | (unique, 0x10000150, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x6215a0 | (register, 0x4058, 1) = phi((register, 0x4058, 1), (unique, 0x22f00, 1)) | (register, 0x4058, 1) | (register, 0x4058, 1), (unique, 0x22f00, 1) | inferred |
| 82 | 0x6215a0 | (unique, 0x1000014f, 1) = phi((unique, 0x10000150, 1), (unique, 0x1000014b, 1)) | (unique, 0x1000014f, 1) | (unique, 0x10000150, 1), (unique, 0x1000014b, 1) | inferred |
| 83 | 0x6215a4 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40a0, 1), (const, 0x0, 1) | inferred |
| 84 | 0x6215a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6215fc, 1) |  | (ram, 0x6215fc, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x6215a4 | (register, 0x4040, 4) = int_zext((unique, 0x10000401, 1)) | (register, 0x4040, 4) | (unique, 0x10000401, 1) | inferred |
| 86 | 0x6215a4 | (register, 0x4048, 4) = int_zext((unique, 0x10000402, 1)) | (register, 0x4048, 4) | (unique, 0x10000402, 1) | inferred |
| 87 | 0x6215a4 | (register, 0x4050, 4) = int_zext((unique, 0x10000403, 1)) | (register, 0x4050, 4) | (unique, 0x10000403, 1) | inferred |
| 88 | 0x6215a4 | (unique, 0x10000401, 1) = cast((stack, 0xffffffffffffffb8, 1)) | (unique, 0x10000401, 1) | (stack, 0xffffffffffffffb8, 1) | inferred |
| 89 | 0x6215a4 | (unique, 0x10000402, 1) = cast((stack, 0xffffffffffffffb9, 1)) | (unique, 0x10000402, 1) | (stack, 0xffffffffffffffb9, 1) | inferred |
| 90 | 0x6215a4 | (unique, 0x10000403, 1) = cast((stack, 0xffffffffffffffba, 1)) | (unique, 0x10000403, 1) | (stack, 0xffffffffffffffba, 1) | inferred |
| 91 | 0x6215a8 | (register, 0x4070, 8) = int_zext((register, 0x4058, 1)) | (register, 0x4070, 8) | (register, 0x4058, 1) | inferred |
| 92 | 0x6215ac | (register, 0x4068, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6215b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x6215b0 | (unique, 0x100001fe, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x100001fe, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 95 | 0x6215b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fe, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 96 | 0x6215b4 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0xf, 4) | exact |
| 97 | 0x6215b4 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 98 | 0x6215b8 | (register, 0x4040, 4) = int_zext((unique, 0x10000404, 1)) | (register, 0x4040, 4) | (unique, 0x10000404, 1) | inferred |
| 99 | 0x6215b8 | (unique, 0x10000404, 1) = cast((stack, 0xffffffffffffffb8, 1)) | (unique, 0x10000404, 1) | (stack, 0xffffffffffffffb8, 1) | inferred |
| 100 | 0x6215bc | (unique, 0x2200, 1) = int_sless((unique, 0x10000405, 4), (unique, 0x10000409, 4)) | (unique, 0x2200, 1) | (unique, 0x10000405, 4), (unique, 0x10000409, 4) | inferred |
| 101 | 0x6215bc | if ((unique, 0x2200, 1)) goto (ram, 0x6215fc, 1) |  | (ram, 0x6215fc, 1), (unique, 0x2200, 1) | inferred |
| 102 | 0x6215bc | (unique, 0x10000405, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000405, 4) | (unique, 0x78c00, 4) | inferred |
| 103 | 0x6215bc | (unique, 0x10000409, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000409, 4) | (register, 0x4040, 4) | inferred |
| 104 | 0x6215c0 | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 105 | 0x6215c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x6215c4 | (unique, 0x100002ce, 8) = (unique, 0x8800, 8) + (const, 0x1, 8) | (unique, 0x100002ce, 8) | (unique, 0x8800, 8), (const, 0x1, 8) | exact |
| 107 | 0x6215c4 | (unique, 0x100002d6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x100002d6, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 108 | 0x6215c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002d6, 8), (unique, 0x100002ce, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d6, 8), (unique, 0x100002ce, 8), (const, 0x1, 8) | inferred |
| 109 | 0x6215c8 | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0xf, 4) | exact |
| 110 | 0x6215c8 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x6215cc | (register, 0x4048, 4) = int_zext((unique, 0x1000040d, 1)) | (register, 0x4048, 4) | (unique, 0x1000040d, 1) | inferred |
| 112 | 0x6215cc | (unique, 0x1000040d, 1) = cast((stack, 0xffffffffffffffb9, 1)) | (unique, 0x1000040d, 1) | (stack, 0xffffffffffffffb9, 1) | inferred |
| 113 | 0x6215d0 | (unique, 0x2200, 1) = int_sless((unique, 0x1000040e, 4), (unique, 0x10000412, 4)) | (unique, 0x2200, 1) | (unique, 0x1000040e, 4), (unique, 0x10000412, 4) | inferred |
| 114 | 0x6215d0 | if ((unique, 0x2200, 1)) goto (ram, 0x6215fc, 1) |  | (ram, 0x6215fc, 1), (unique, 0x2200, 1) | inferred |
| 115 | 0x6215d0 | (unique, 0x1000040e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000040e, 4) | (unique, 0x78c00, 4) | inferred |
| 116 | 0x6215d0 | (unique, 0x10000412, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000412, 4) | (register, 0x4048, 4) | inferred |
| 117 | 0x6215d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x6215d4 | (unique, 0x100002e6, 8) = (unique, 0x8800, 8) + (const, 0x2, 8) | (unique, 0x100002e6, 8) | (unique, 0x8800, 8), (const, 0x2, 8) | exact |
| 119 | 0x6215d4 | (unique, 0x100002ee, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x100002ee, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 120 | 0x6215d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002ee, 8), (unique, 0x100002e6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ee, 8), (unique, 0x100002e6, 8), (const, 0x1, 8) | inferred |
| 121 | 0x6215d8 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0xf, 4) | exact |
| 122 | 0x6215dc | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0xf, 4) | exact |
| 123 | 0x6215e0 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0xf, 4) | exact |
| 124 | 0x6215e0 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x6215e4 | (register, 0x4050, 4) = int_zext((unique, 0x10000416, 1)) | (register, 0x4050, 4) | (unique, 0x10000416, 1) | inferred |
| 126 | 0x6215e4 | (unique, 0x10000416, 1) = cast((stack, 0xffffffffffffffba, 1)) | (unique, 0x10000416, 1) | (stack, 0xffffffffffffffba, 1) | inferred |
| 127 | 0x6215e8 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000417, 4), (unique, 0x1000041b, 4)) | (unique, 0x3d00, 1) | (unique, 0x10000417, 4), (unique, 0x1000041b, 4) | inferred |
| 128 | 0x6215e8 | (unique, 0x10000417, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000417, 4) | (register, 0x4050, 4) | inferred |
| 129 | 0x6215e8 | (unique, 0x1000041b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000041b, 4) | (unique, 0x78c00, 4) | inferred |
| 130 | 0x6215ec | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 131 | 0x6215ec | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 132 | 0x6215f0 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0xf, 4) | exact |
| 133 | 0x6215f4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 134 | 0x6215f4 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 135 | 0x6215f8 | if ((unique, 0x10000126, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000126, 1) | inferred |
| 136 | 0x6215f8 | (unique, 0x1000010e, 1) = int_less((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x1000010e, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 137 | 0x6215f8 | (unique, 0x10000126, 1) = bool_and((unique, 0x10000127, 1), (unique, 0x10000128, 1)) | (unique, 0x10000126, 1) | (unique, 0x10000127, 1), (unique, 0x10000128, 1) | inferred |
| 138 | 0x6215f8 | (unique, 0x10000127, 1) = bool_and((unique, 0x10000129, 1), (register, 0x105, 1)) | (unique, 0x10000127, 1) | (unique, 0x10000129, 1), (register, 0x105, 1) | inferred |
| 139 | 0x6215f8 | (unique, 0x10000128, 1) = bool_or((unique, 0x1000012b, 1), (register, 0x108, 1)) | (unique, 0x10000128, 1) | (unique, 0x1000012b, 1), (register, 0x108, 1) | inferred |
| 140 | 0x6215f8 | (unique, 0x10000129, 1) = bool_and((unique, 0x1000012d, 1), (unique, 0x1000012e, 1)) | (unique, 0x10000129, 1) | (unique, 0x1000012d, 1), (unique, 0x1000012e, 1) | inferred |
| 141 | 0x6215f8 | (unique, 0x1000012b, 1) = bool_or((unique, 0x10000135, 1), (unique, 0x10000155, 1)) | (unique, 0x1000012b, 1) | (unique, 0x10000135, 1), (unique, 0x10000155, 1) | inferred |
| 142 | 0x6215f8 | (unique, 0x1000012d, 1) = bool_and((unique, 0x10000131, 1), (register, 0x105, 1)) | (unique, 0x1000012d, 1) | (unique, 0x10000131, 1), (register, 0x105, 1) | inferred |
| 143 | 0x6215f8 | (unique, 0x1000012e, 1) = bool_or((unique, 0x10000133, 1), (register, 0x108, 1)) | (unique, 0x1000012e, 1) | (unique, 0x10000133, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6215f8 | (unique, 0x10000131, 1) = bool_and((unique, 0x10000139, 1), (unique, 0x1000010e, 1)) | (unique, 0x10000131, 1) | (unique, 0x10000139, 1), (unique, 0x1000010e, 1) | inferred |
| 145 | 0x6215f8 | (unique, 0x10000133, 1) = bool_or((unique, 0x3d00, 1), (unique, 0x10000153, 1)) | (unique, 0x10000133, 1) | (unique, 0x3d00, 1), (unique, 0x10000153, 1) | inferred |
| 146 | 0x6215f8 | (unique, 0x10000135, 1) = bool_or((unique, 0x3d00, 1), (unique, 0x10000154, 1)) | (unique, 0x10000135, 1) | (unique, 0x3d00, 1), (unique, 0x10000154, 1) | inferred |
| 147 | 0x6215f8 | (unique, 0x10000139, 1) = bool_negate((unique, 0x3d00, 1)) | (unique, 0x10000139, 1) | (unique, 0x3d00, 1) | inferred |
| 148 | 0x6215f8 | (unique, 0x1000014e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000014e, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x6215f8 | (unique, 0x10000153, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x10000153, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 150 | 0x6215f8 | (unique, 0x10000154, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x10000154, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 151 | 0x6215f8 | (unique, 0x10000155, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x10000155, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 152 | 0x6215fc | (unique, 0x22f00, 1) = (register, 0x4058, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4058, 1), (const, 0x1, 1) | exact |
| 153 | 0x6215fc | (unique, 0x1000014b, 1) = phi((unique, 0x1000014f, 1), (unique, 0x1000014f, 1), (unique, 0x1000014f, 1), (unique, 0x1000014f, 1), (unique, 0x1000014e, 1)) | (unique, 0x1000014b, 1) | (unique, 0x1000014f, 1), (unique, 0x1000014f, 1), (unique, 0x100001... | inferred |
| 154 | 0x621608 | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 1), (register, 0x40a0, 1)) | (unique, 0x2000, 1) | (unique, 0x22f00, 1), (register, 0x40a0, 1) | inferred |
| 155 | 0x621608 | if ((unique, 0x2000, 1)) goto (ram, 0x6215a0, 1) |  | (ram, 0x6215a0, 1), (unique, 0x2000, 1) | inferred |
| 156 | 0x621610 | if ((unique, 0x1000014c, 1)) goto (ram, 0x621620, 1) |  | (ram, 0x621620, 1), (unique, 0x1000014c, 1) | inferred |
| 157 | 0x621610 | (unique, 0x1000014c, 1) = bool_negate((unique, 0x1000014b, 1)) | (unique, 0x1000014c, 1) | (unique, 0x1000014b, 1) | inferred |
| 158 | 0x621610 | (unique, 0x74900, 1) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 159 | 0x621614 | (unique, 0x7bf00, 1) = (unique, 0x74900, 1) + (const, 0x1, 1) | (unique, 0x7bf00, 1) | (unique, 0x74900, 1), (const, 0x1, 1) | exact |
| 160 | 0x621618 | (unique, 0x7c200, 4) = int_sext((unique, 0x1000041f, 1)) | (unique, 0x7c200, 4) | (unique, 0x1000041f, 1) | inferred |
| 161 | 0x621618 | (unique, 0x1000041f, 1) = cast((unique, 0x7bf00, 1)) | (unique, 0x1000041f, 1) | (unique, 0x7bf00, 1) | inferred |
| 162 | 0x62161c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000420, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000420, 4), (const, 0x0, 4) | inferred |
| 163 | 0x62161c | if ((unique, 0x30c00, 1)) goto (ram, 0x62164c, 1) |  | (ram, 0x62164c, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x62161c | (unique, 0x10000420, 4) = cast((unique, 0x7c200, 4)) | (unique, 0x10000420, 4) | (unique, 0x7c200, 4) | inferred |
| 165 | 0x621624 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x621624 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 167 | 0x621624 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 168 | 0x621628 | (register, 0x4060, 8) = int_zext((register, 0x40a0, 1)) | (register, 0x4060, 8) | (register, 0x40a0, 1) | inferred |
| 169 | 0x62162c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x621630 | (unique, 0xb900, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 171 | 0x621630 | (unique, 0x1000022e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x1000022e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 172 | 0x621630 | (unique, 0x22800, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0xb900, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000022e, 8), (unique, 0xb900, 8), (const, 0x1, 8) | inferred |
| 173 | 0x621634 | (unique, 0x22f00, 1) = (register, 0x40a0, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x40a0, 1), (const, 0x1, 1) | exact |
| 174 | 0x621638 | *((unique, 0x22800, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (stack, 0xffffffffffffffb8... | exact |
| 175 | 0x621638 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x183, 4) | inferred |
| 176 | 0x621638 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x183, 4) | inferred |
| 177 | 0x621638 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x183, 4) | inferred |
| 178 | 0x621638 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x183, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x183, 4) | inferred |
| 179 | 0x62163c | *((unique, 0xbc00, 8)) = (unique, 0x100003b6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b6, 1) | exact |
| 180 | 0x62163c | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x186, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x186, 4) | inferred |
| 181 | 0x62163c | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x186, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x186, 4) | inferred |
| 182 | 0x62163c | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x186, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x186, 4) | inferred |
| 183 | 0x62163c | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x186, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x186, 4) | inferred |
| 184 | 0x62163c | (unique, 0x100002fe, 8) = (unique, 0xb900, 8) + (const, 0x1, 8) | (unique, 0x100002fe, 8) | (unique, 0xb900, 8), (const, 0x1, 8) | exact |
| 185 | 0x62163c | (unique, 0x10000306, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x10000306, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 186 | 0x62163c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000306, 8), (unique, 0x100002fe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000306, 8), (unique, 0x100002fe, 8), (const, 0x1, 8) | inferred |
| 187 | 0x621640 | *((unique, 0xbc00, 8)) = (unique, 0x100003b7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b7, 1) | exact |
| 188 | 0x621640 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x189, 4) | inferred |
| 189 | 0x621640 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x189, 4) | inferred |
| 190 | 0x621640 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x189, 4) | inferred |
| 191 | 0x621640 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x189, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x189, 4) | inferred |
| 192 | 0x621640 | (unique, 0x10000316, 8) = (unique, 0xb900, 8) + (const, 0x2, 8) | (unique, 0x10000316, 8) | (unique, 0xb900, 8), (const, 0x2, 8) | exact |
| 193 | 0x621640 | (unique, 0x1000031e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x1000031e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 194 | 0x621640 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000031e, 8), (unique, 0x10000316, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031e, 8), (unique, 0x10000316, 8), (const, 0x1, 8) | inferred |
| 195 | 0x621644 | *((unique, 0xbc00, 8)) = (unique, 0x100003b8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100003b8, 1) | exact |
| 196 | 0x621644 | (stack, 0xffffffffffffffb8, 1) = indirect((stack, 0xffffffffffffffb8, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (const, 0x18c, 4) | inferred |
| 197 | 0x621644 | (stack, 0xffffffffffffffb9, 1) = indirect((stack, 0xffffffffffffffb9, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (const, 0x18c, 4) | inferred |
| 198 | 0x621644 | (stack, 0xffffffffffffffba, 1) = indirect((stack, 0xffffffffffffffba, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (const, 0x18c, 4) | inferred |
| 199 | 0x621644 | (stack, 0xffffffffffffffbb, 1) = indirect((stack, 0xffffffffffffffbb, 1), (const, 0x18c, 4)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (const, 0x18c, 4) | inferred |
| 200 | 0x621644 | (unique, 0x1000032e, 8) = (unique, 0xb900, 8) + (const, 0x3, 8) | (unique, 0x1000032e, 8) | (unique, 0xb900, 8), (const, 0x3, 8) | exact |
| 201 | 0x621644 | (unique, 0x10000336, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x10000336, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 202 | 0x621644 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000336, 8), (unique, 0x1000032e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000336, 8), (unique, 0x1000032e, 8), (const, 0x1, 8) | inferred |
| 203 | 0x621648 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 204 | 0x621648 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 205 | 0x621648 | (unique, 0xe300, 8) = ptradd((unique, 0x1000036e, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036e, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 206 | 0x62164c | (register, 0x4058, 4) = phi((unique, 0x7c200, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x7c200, 4), (register, 0x4058, 4) | inferred |
| 207 | 0x62164c | (stack, 0xffffffffffffffb8, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 208 | 0x62164c | (stack, 0xffffffffffffffb9, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1) | inferred |
| 209 | 0x62164c | (stack, 0xffffffffffffffba, 1) = phi((stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffba, 1), (stack, 0xffffffffffffffba, 1) | inferred |
| 210 | 0x62164c | (stack, 0xffffffffffffffbb, 1) = phi((stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffbb, 1) | inferred |
| 211 | 0x62164c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (unique, 0x22f00, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (unique, 0x22f00, 1) | inferred |
| 212 | 0x621650 | (register, 0x105, 1) = int_less((register, 0x40a0, 1), (const, 0x40, 1)) | (register, 0x105, 1) | (register, 0x40a0, 1), (const, 0x40, 1) | inferred |
| 213 | 0x621658 | if ((register, 0x105, 1)) goto (ram, 0x62156c, 1) |  | (ram, 0x62156c, 1), (register, 0x105, 1) | inferred |
| 214 | 0x621674 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -336 | local_150 | undefined1 | local | 0 | 0 | 0 |
| -335 | local_14f | undefined1 | local | 0 | 0 | 0 |
| -334 | local_14e | undefined1 | local | 0 | 0 | 0 |
| -333 | local_14d | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -71 | local_47 | undefined1 | local | 0 | 0 | 0 |
| -70 | local_46 | undefined1 | local | 0 | 0 | 0 |
| -69 | local_45 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6214dc\n0x621500"]
    BB1["Block 1\n0x621504\n0x621548"]
    BB2["Block 2\n0x62154c\n0x621568"]
    BB3["Block 3\n0x62156c\n0x62159c"]
    BB4["Block 4\n0x6215a0\n0x6215a4"]
    BB5["Block 5\n0x6215a8\n0x6215bc"]
    BB6["Block 6\n0x6215c0\n0x6215d0"]
    BB7["Block 7\n0x6215d4\n0x6215f8"]
    BB8["Block 8\n0x6215f8\n0x6215f8"]
    BB9["Block 9\n0x6215fc\n0x621608"]
    BB10["Block 10\n0x62160c\n0x621610"]
    BB11["Block 11\n0x621614\n0x62161c"]
    BB12["Block 12\n0x621620\n0x621648"]
    BB13["Block 13\n0x62164c\n0x621658"]
    BB14["Block 14\n0x62165c\n0x621674"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6214dc | 0x621500 | 0 | 1 |
| 1 | 0x621504 | 0x621548 | 2 | 2 |
| 2 | 0x62154c | 0x621568 | 1 | 1 |
| 3 | 0x62156c | 0x62159c | 2 | 1 |
| 4 | 0x6215a0 | 0x6215a4 | 2 | 2 |
| 5 | 0x6215a8 | 0x6215bc | 1 | 2 |
| 6 | 0x6215c0 | 0x6215d0 | 1 | 2 |
| 7 | 0x6215d4 | 0x6215f8 | 1 | 2 |
| 8 | 0x6215f8 | 0x6215f8 | 1 | 1 |
| 9 | 0x6215fc | 0x621608 | 5 | 2 |
| 10 | 0x62160c | 0x621610 | 1 | 2 |
| 11 | 0x621614 | 0x62161c | 1 | 2 |
| 12 | 0x621620 | 0x621648 | 2 | 1 |
| 13 | 0x62164c | 0x621658 | 2 | 2 |
| 14 | 0x62165c | 0x621674 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6214dc\n0x621503"]
    BB1["Block 1\n0x621504\n0x62154b"]
    BB2["Block 2\n0x62154c\n0x62156b"]
    BB3["Block 3\n0x62156c\n0x62159f"]
    BB4["Block 4\n0x6215a0\n0x6215a7"]
    BB5["Block 5\n0x6215a8\n0x6215bf"]
    BB6["Block 6\n0x6215c0\n0x6215d3"]
    BB7["Block 7\n0x6215d4\n0x6215fb"]
    BB8["Block 8\n0x6215fc\n0x62160b"]
    BB9["Block 9\n0x62160c\n0x621613"]
    BB10["Block 10\n0x621614\n0x62161f"]
    BB11["Block 11\n0x621620\n0x62164b"]
    BB12["Block 12\n0x62164c\n0x62165b"]
    BB13["Block 13\n0x62165c\n0x621677"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6214dc | 0x621503 | 10 |
| 1 | 0x621504 | 0x62154b | 18 |
| 2 | 0x62154c | 0x62156b | 8 |
| 3 | 0x62156c | 0x62159f | 13 |
| 4 | 0x6215a0 | 0x6215a7 | 2 |
| 5 | 0x6215a8 | 0x6215bf | 6 |
| 6 | 0x6215c0 | 0x6215d3 | 5 |
| 7 | 0x6215d4 | 0x6215fb | 10 |
| 8 | 0x6215fc | 0x62160b | 4 |
| 9 | 0x62160c | 0x621613 | 2 |
| 10 | 0x621614 | 0x62161f | 3 |
| 11 | 0x621620 | 0x62164b | 11 |
| 12 | 0x62164c | 0x62165b | 4 |
| 13 | 0x62165c | 0x621677 | 7 |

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
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillGridWithCarColours["FillGridWithCarColours"]
    CreateNewMenu_caller["CreateNewMenu"]
    CreateNewMenu_caller --> FillGridWithCarColours
    CRGBA_callee["CRGBA"]
    FillGridWithCarColours -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    FillGridWithCarColours -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNewMenu` | `CMenuSystem` | `0x62105c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x621518` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x621588` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2a8` | — | — | INDIRECTION | No | Yes |
| `0x8d71a0` | — | — | DATA | No | Yes |
| `0x6211d8` | CMenuSystem::CreateNewMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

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

