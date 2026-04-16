# Function: `CreateNewMenu`

> **Qualified Name:** `CMenuSystem::CreateNewMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62105c` |
| **Signature** | `uint8 CreateNewMenu(uint8 type, char * Header, float x, float y, float column_size, uint8 num_columns, bool8 input, bool8 border, uint8 orientation)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x62105c` .. `0x62139f` |

## Function Metadata

**Comment:**

MenuSystem.cpp:53
DWARF DIE: b19645
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62105c
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: uint8 CreateNewMenu(uint8 type, char * Header, float x, float y, float column_size, uint8 num_columns, bool8 input, bool8 border, uint8 orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: FillGridWithCarColours @ 0x6214dc | CMenuSystem
 * CALLEE: ActivateItems @ 0x6213a0 | CMenuSystem
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: char * | char
 */

/* MenuSystem.cpp:53
   DWARF DIE: b19645
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint8 CMenuSystem::CreateNewMenu
                (uint8 type,char *Header,float x,float y,float column_size,uint8 num_columns,
                bool8 input,bool8 border,uint8 orientation)

{
  uint8 uVar1;
  uint8 id;
  CSelectableMenu *pCVar2;
  long lVar3;
  CSelectableMenu *pCVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
                    /* Unresolved local var: uint8 this_menu_id@[???]
                       Unresolved local var: uint8 count@[???] */
  id = num_menus_in_use;
                    /* Begin: inline uint8 NumMenusInUse(void) */
  uVar7 = (ulong)num_menus_in_use;
  pCVar2 = operator_new(0x418);
  MenuNumber[uVar7] = pCVar2;
  MenuInUse[uVar7] = '\x01';
  pCVar2->type = type;
  if (type == '\x01') {
    pCVar4 = MenuNumber[uVar7];
    pCVar2->ColumnSize[0] = column_size;
    pCVar4->border = border != '\0';
    MenuNumber[uVar7]->InputEnabled = input;
    MenuNumber[uVar7]->UseDPad = '\x01';
    if (7 < num_columns) {
      num_columns = '\b';
    }
    MenuNumber[uVar7]->TotalColumnsInThisMenu = num_columns;
    MenuNumber[uVar7]->x_pos = x;
    MenuNumber[uVar7]->y_pos = y;
    MenuNumber[uVar7]->CurrentOptionInUse = -99;
    MenuNumber[uVar7]->CurrentSelectedItem = '\0';
    uVar1 = MenuNumber[uVar7]->TotalColumnsInThisMenu;
    MenuNumber[uVar7]->TotalItemsInThisMenu = uVar1 * uVar1;
    FillGridWithCarColours(id);
  }
  else if (type == '\0') {
    pCVar4 = MenuNumber[uVar7];
    if (3 < num_columns) {
      num_columns = '\x04';
    }
    pCVar2->TotalItemsInThisMenu = '\0';
    pCVar4->TotalColumnsInThisMenu = num_columns;
    MenuNumber[uVar7]->CurrentSelectedItem = '\0';
    MenuNumber[uVar7]->InputEnabled = input;
    MenuNumber[uVar7]->UseDPad = '\x01';
    MenuNumber[uVar7]->x_pos = x;
    MenuNumber[uVar7]->y_pos = y;
    MenuNumber[uVar7]->border = border != '\0';
    if (Header == (char *)0x0) {
      MenuNumber[uVar7]->MainHeader[0] = '\0';
    }
    else {
      strcpy(MenuNumber[uVar7]->MainHeader,Header);
    }
    MenuNumber[uVar7]->CurrentOptionInUse = -99;
    ActivateItems(id,'\x01','\x01','\x01','\x01','\x01','\x01','\x01','\x01','\x01','\x01','\x01',
                  '\x01');
    lVar3 = 0;
    lVar5 = 0x3a4;
    lVar6 = 0xaf;
    do {
      MenuNumber[uVar7]->ColumnSize[lVar3] = column_size;
      MenuNumber[uVar7]->ItemOrientation[lVar3] = orientation;
      MenuNumber[uVar7]->HeaderOrientation[lVar3] = -1;
      lVar3 = lVar3 + 1;
      MenuNumber[uVar7]->CarColsNum[lVar5] = '\0';
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint8 c@[???] */
      lVar5 = lVar5 + 10;
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x6e] = '\0';
      MenuNumber[uVar7]->ItemHighlight[0] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -100] = '\0';
      MenuNumber[uVar7]->ItemHighlight[1] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x5a] = '\0';
      MenuNumber[uVar7]->ItemHighlight[2] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x50] = '\0';
      MenuNumber[uVar7]->ItemHighlight[3] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x46] = '\0';
      MenuNumber[uVar7]->ItemHighlight[4] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x3c] = '\0';
      MenuNumber[uVar7]->ItemHighlight[5] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x32] = '\0';
      MenuNumber[uVar7]->ItemHighlight[6] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x28] = '\0';
      MenuNumber[uVar7]->ItemHighlight[7] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x1e] = '\0';
      MenuNumber[uVar7]->ItemHighlight[8] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -0x14] = '\0';
      MenuNumber[uVar7]->ItemHighlight[9] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6 + -10] = '\0';
      MenuNumber[uVar7]->ItemHighlight[10] = '\0';
      MenuNumber[uVar7]->CarColsNum[lVar6] = '\0';
      lVar6 = lVar6 + 0x78;
      MenuNumber[uVar7]->ItemHighlight[0xb] = '\0';
    } while (lVar6 != 0x28f);
  }
  num_menus_in_use = num_menus_in_use + '\x01';
  return id;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62105c` | **COPY** | `(unique, 0x1000066f, 1)` | `(ram, 0xd21063, 1)` | Direct copy/assignment of a value |
| 1 | `0x621098` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(ram, 0xd21063, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6210b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x418, 8)` | Direct function call |
| 3 | `0x6210b8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6210d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5 | `0x6210d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x6210d8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6210d8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6210d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6210dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6210dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x6210dc` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6210dc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6210e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 14 | `0x6210e0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6210e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6210e4` | **CBRANCH** | `` | `(ram, 0x621160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6210e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x6210e8` | **CBRANCH** | `` | `(ram, 0x621368, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6210f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6210f0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6210f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6210f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (register, 0x4010, 1)` | Unsigned integer less-than (<) |
| 23 | `0x6210fc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 24 | `0x621100` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x621100` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000670, 1), (unique, 0x10000671, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x621100` | **COPY** | `(unique, 0x10000670, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 27 | `0x621100` | **COPY** | `(unique, 0x10000671, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 28 | `0x621104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x621104` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x621104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x621108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 32 | `0x621108` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x621108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x62110c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x62110c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x62110c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x621114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x621118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x621118` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x621118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62111c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x62111c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x62111c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x621120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 45 | `0x621120` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x621120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x621124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x621124` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x621124` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x621128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 51 | `0x621128` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x621128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62112c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x62112c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x62112c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x621134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x621134` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x621134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x621138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x621138` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x621138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x62113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 63 | `0x62113c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x62113c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x621140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x621140` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x621140` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x621144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 69 | `0x621144` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x621144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x621148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x621148` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x621148` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x62114c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3cc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x621150` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x621150` | **CBRANCH** | `` | `(ram, 0x6211e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x621158` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x621158` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x62115c` | **BRANCH** | `` | `(ram, 0x6211e4, 1)` | Unconditional jump to target address |
| 80 | `0x621164` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x621164` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x621164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x621168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x621170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 85 | `0x621170` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x621170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x621174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 88 | `0x621174` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x621174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x621178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x621178` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x621178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x621180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 94 | `0x621180` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x621180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x621184` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x621184` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x621184` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000df, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x621188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 100 | `0x621188` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x621188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62118c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x62118c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62118c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x621194` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (register, 0x4010, 1)` | Unsigned integer less-than (<) |
| 106 | `0x621198` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 107 | `0x62119c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 108 | `0x62119c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000672, 1), (unique, 0x10000673, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x62119c` | **COPY** | `(unique, 0x10000672, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 110 | `0x62119c` | **COPY** | `(unique, 0x10000673, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 111 | `0x6211a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 112 | `0x6211a0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6211a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6211a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x6211a4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6211a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ef, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6211ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x6211ac` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6211ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6211b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x6211b0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6211b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6211b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 124 | `0x6211b4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6211b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6211b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x6211b8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6211b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6211bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1)` | Store value to memory address |
| 130 | `0x6211bc` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6211bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6211c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x6211c0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6211c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000107, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6211c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x6211c4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6211c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6211c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 139 | `0x6211c8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6211c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6211cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x6211cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6211d0` | **INT_MULT** | `(unique, 0x55e00, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer multiplication |
| 144 | `0x6211d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1)` | Store value to memory address |
| 145 | `0x6211d4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6211d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6211d8` | **CALL** | `` | `(ram, 0x6214dc, 8), (unique, 0x1000066f, 1)` | Direct function call |
| 148 | `0x6211d8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6211dc` | **BRANCH** | `` | `(ram, 0x621368, 1)` | Unconditional jump to target address |
| 150 | `0x6211e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x6211e0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6211e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 153 | `0x6211e4` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6211e4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6211e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000117, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6211f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1)` | Store value to memory address |
| 157 | `0x6211f4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6211f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x621228` | **CALL** | `` | `(ram, 0x6213a0, 8), (unique, 0x1000066f, 1), (const, 0x1, 1), (const,...` | Direct function call |
| 160 | `0x621228` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x62122c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x621230` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3a4, 8)` | Direct copy/assignment of a value |
| 163 | `0x621234` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xaf, 8)` | Direct copy/assignment of a value |
| 164 | `0x62123c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x62123c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x62123c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x62123c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x62123c` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x62123c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x62123c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x621244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 172 | `0x621244` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x621244` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4060, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x621244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x621248` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x621248` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x621248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000127, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x621250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 179 | `0x621250` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x621250` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4060, 8), (const, 0x3ee, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x621250` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000457, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x621254` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x621254` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x621254` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x62125c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 186 | `0x62125c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x62125c` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4060, 8), (const, 0x3f2, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x62125c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x621260` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x621260` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x621260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x621264` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 193 | `0x621268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 194 | `0x621268` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x621268` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x621268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000487, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x62126c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x62126c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x62126c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x621270` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer addition |
| 201 | `0x621278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x621278` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x621278` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffff92, 8)` | Integer addition |
| 204 | `0x621278` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x621278` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000049f, 8), (unique, 0x10000497, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x62127c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 207 | `0x62127c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x62127c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x621280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x621280` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x621280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x621284` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x621284` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x621284` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x62128c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x62128c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x62128c` | **INT_ADD** | `(unique, 0x100004b7, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffff9c, 8)` | Integer addition |
| 218 | `0x62128c` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x62128c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100004bf, 8), (unique, 0x100004b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x621290` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 221 | `0x621290` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x621290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x621294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 224 | `0x621294` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x621294` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x621294` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cf, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x621298` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x621298` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x621298` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6212a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 231 | `0x6212a0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6212a0` | **INT_ADD** | `(unique, 0x100004df, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffa6, 8)` | Integer addition |
| 233 | `0x6212a0` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6212a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100004e7, 8), (unique, 0x100004df, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6212a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 236 | `0x6212a4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6212a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6212a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x6212a8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6212a8` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6212a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f7, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x6212ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 243 | `0x6212ac` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6212ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6212b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 246 | `0x6212b4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6212b4` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 248 | `0x6212b4` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6212b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000050f, 8), (unique, 0x10000507, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x6212b8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x6212b8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6212b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000177, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6212bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 254 | `0x6212bc` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6212bc` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6212bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051f, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x6212c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x6212c0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6212c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x6212c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 261 | `0x6212c8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6212c8` | **INT_ADD** | `(unique, 0x1000052f, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffba, 8)` | Integer addition |
| 263 | `0x6212c8` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6212c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000537, 8), (unique, 0x1000052f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6212cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 266 | `0x6212cc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6212cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000187, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6212d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 269 | `0x6212d0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6212d0` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6212d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000547, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6212d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 273 | `0x6212d4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6212d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x6212dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 276 | `0x6212dc` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6212dc` | **INT_ADD** | `(unique, 0x10000557, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc4, 8)` | Integer addition |
| 278 | `0x6212dc` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6212dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000055f, 8), (unique, 0x10000557, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6212e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 281 | `0x6212e0` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6212e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000197, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x6212e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 284 | `0x6212e4` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6212e4` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6212e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056f, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6212e8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 288 | `0x6212e8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6212e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6212f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x6212f0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6212f0` | **INT_ADD** | `(unique, 0x1000057f, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffce, 8)` | Integer addition |
| 293 | `0x6212f0` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6212f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000587, 8), (unique, 0x1000057f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6212f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 296 | `0x6212f4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6212f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6212f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 299 | `0x6212f8` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6212f8` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6212f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000597, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6212fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x6212fc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6212fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x621304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 306 | `0x621304` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x621304` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 308 | `0x621304` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x621304` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100005af, 8), (unique, 0x100005a7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x621308` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 311 | `0x621308` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x621308` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x62130c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x62130c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x62130c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x62130c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bf, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x621310` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x621310` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x621310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bf, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x621318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 321 | `0x621318` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x621318` | **INT_ADD** | `(unique, 0x100005cf, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8)` | Integer addition |
| 323 | `0x621318` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x621318` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100005d7, 8), (unique, 0x100005cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x62131c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 326 | `0x62131c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x62131c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x621320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 329 | `0x621320` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x621320` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x621320` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e7, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x621324` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 333 | `0x621324` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x621324` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cf, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x62132c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 336 | `0x62132c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x62132c` | **INT_ADD** | `(unique, 0x100005f7, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 338 | `0x62132c` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x62132c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100005ff, 8), (unique, 0x100005f7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x621330` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 341 | `0x621330` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x621330` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x621334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 344 | `0x621334` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x621334` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x621334` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060f, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x621338` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 348 | `0x621338` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x621338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001df, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x621340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x621340` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x621340` | **INT_ADD** | `(unique, 0x1000061f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 353 | `0x621340` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x621340` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000627, 8), (unique, 0x1000061f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x621344` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 356 | `0x621344` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x621344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x621348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 359 | `0x621348` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x621348` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x621348` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000637, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x62134c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 363 | `0x62134c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x62134c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ef, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x621350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 366 | `0x621350` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x621350` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x621350` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000647, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x621354` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 370 | `0x621354` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x621354` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x621358` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x78, 8)` | Integer addition |
| 373 | `0x62135c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28f, 8)` | Integer inequality comparison (!=) |
| 374 | `0x621360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 375 | `0x621360` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x621360` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4060, 8), (const, 0x3e2, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x621360` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000657, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x621364` | **CBRANCH** | `` | `(ram, 0x62123c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x621368` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x621378` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xd21063, 1), (const, 0x1, 1)` | Integer addition |
| 381 | `0x62137c` | **COPY** | `(ram, 0xd21063, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 382 | `0x62139c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 383 | `0x62139c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000066f, 1)` | Direct copy/assignment of a value |
| 384 | `0x62139c` | **COPY** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 186 | 791 | 605 |
| x | (register, 0x5000, 4) | ? | — | 179 | 784 | 605 |
| num_columns | (unique, 0x3b200, 1) | ? | — | 137 | 1302 | 1165 |
| num_columns | (unique, 0x3b200, 1) | ? | — | 776 | 1310 | 534 |
| num_columns | (unique, 0x10000670, 1) | ? | — | 1302 | 1756 | 454 |
| num_columns | (unique, 0x10000671, 1) | ? | — | 1302 | 1757 | 455 |
| num_columns | (unique, 0x10000672, 1) | ? | — | 1310 | 1758 | 448 |
| num_columns | (unique, 0x10000673, 1) | ? | — | 1310 | 1759 | 449 |
| num_columns | (register, 0x4010, 1) | ? | — | 116 | 1758 | 1642 |
| column_size | (register, 0x5040, 4) | ? | — | 268 | 730 | 462 |
| border | (register, 0x4020, 1) | ? | — | 146 | 722 | 576 |
| input | (register, 0x4018, 1) | ? | — | 162 | 742 | 580 |
| orientation | (register, 0x4028, 1) | ? | — | 283 | 283 | 0 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 620 | 1136 | 516 |
| lVar6 | (register, 0x4050, 8) | ? | — | 620 | 1751 | 1131 |
| lVar6 | (register, 0x4050, 8) | ? | — | 250 | 1136 | 886 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 326 | 1128 | 802 |
| lVar5 | (register, 0x4048, 8) | ? | — | 326 | 1695 | 1369 |
| lVar5 | (register, 0x4048, 8) | ? | — | 249 | 1128 | 879 |
| uVar7 | (register, 0x4098, 8) | ? | — | 54 | 1659 | 1605 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 815 | 1357 | 542 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 69 | 1670 | 1601 |
| id | (unique, 0x1000066f, 1) | ? | — | 247 | 1755 | 1508 |
| Header | (register, 0x4008, 8) | ? | — | 207 | 211 | 4 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 112 | 1662 | 1550 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 719 | 1671 | 952 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 307 | 1111 | 804 |
| lVar3 | (register, 0x4040, 8) | ? | — | 307 | 1754 | 1447 |
| lVar3 | (register, 0x4040, 8) | ? | — | 248 | 1111 | 863 |
| type | (register, 0x4000, 1) | ? | — | 84 | 105 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| num_columns | typedef uint8 uchar | 7 |
| column_size | float | 1 |
| border | typedef bool8 uchar | 1 |
| input | typedef bool8 uchar | 1 |
| orientation | typedef uint8 uchar | 1 |
| Header | char * | 1 |
| type | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num_columns | (unique, 0x3b200, 1) | 0x621100 | STORE@0x621108 |
| num_columns | (unique, 0x3b200, 1) | 0x62119c | STORE@0x6211a0 |
| lVar6 | (register, 0x4050, 8) | 0x62123c | INT_ADD@0x621278, INT_ADD@0x62128c, INT_ADD@0x6212a0, INT_ADD@0x6212b4, INT_ADD@0x6212c... |
| lVar5 | (register, 0x4048, 8) | 0x62123c | PTRADD@0x621268, INT_ADD@0x621270 |
| lVar3 | (register, 0x4040, 8) | 0x62123c | PTRADD@0x621244, PTRADD@0x621250, PTRADD@0x62125c, INT_ADD@0x621264 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 132

## Decompiler AST

Nodes: 784 | Edges: 783

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62105c | — |
| block_1 | BlockNode | B1 | 0x621160 | — |
| block_2 | BlockNode | B2 | 0x62119c | — |
| block_3 | BlockNode | B3 | 0x62119c | — |
| block_4 | BlockNode | B4 | 0x6210e8 | — |
| block_5 | BlockNode | B5 | 0x6210ec | — |
| block_6 | BlockNode | B6 | 0x621100 | — |
| block_7 | BlockNode | B7 | 0x621100 | — |
| block_8 | BlockNode | B8 | 0x6211e0 | — |
| block_9 | BlockNode | B9 | 0x621154 | — |
| block_10 | BlockNode | B10 | 0x6211e4 | — |
| block_11 | BlockNode | B11 | 0x62123c | — |
| block_12 | BlockNode | B12 | 0x621368 | — |
| stmt_0 | StmtNode | assignment | 0x62105c | 0 |
| expr_1 | ExprNode | (unique, 0x1000066f, 1) (ram, 0xd21063, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x621098 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (ram, 0xd21063, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6210b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x418, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6210b8 | 3 |
| expr_7 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x45, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6210d4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | store | 0x6210d8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6210d8 | 6 |
| expr_13 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x5e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6210d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6210d8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x6210dc | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | store | 0x6210dc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6210dc | 11 |
| expr_23 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x64, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6210dc | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6210e0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6210e0 | 14 |
| expr_29 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x67, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6210e0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6210e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x621160, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6210e8 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6210e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x621368, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6210f0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6210f0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6210f0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6210f8 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (const, 0x3, 1), (register, 0x4010, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6210fc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x621100 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x621100 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000670, 1), (unique, 0x10000671, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x621100 | 26 |
| expr_53 | ExprNode | (unique, 0x10000670, 1) (register, 0x4010, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x621100 | 27 |
| expr_55 | ExprNode | (unique, 0x10000671, 1) (register, 0x4040, 1) | — | — |
| stmt_56 | StmtNode | store | 0x621104 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x621104 | 29 |
| expr_59 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x86, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x621104 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3f6, 8) | — | — |
| stmt_62 | StmtNode | store | 0x621108 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x621108 | 32 |
| expr_65 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x89, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x621108 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3f7, 8) | — | — |
| stmt_68 | StmtNode | load | 0x62110c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62110c | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62110c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x621114 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x621118 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x621118 | 39 |
| expr_79 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x9a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x621118 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_82 | StmtNode | load | 0x62111c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62111c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62111c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | store | 0x621120 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x621120 | 45 |
| expr_91 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xa2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x621120 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x621124 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x621124 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x621124 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | store | 0x621128 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x621128 | 51 |
| expr_103 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xaa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x621128 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f9, 8) | — | — |
| stmt_106 | StmtNode | load | 0x62112c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62112c | 54 |
| expr_109 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62112c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | store | 0x621134 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x621134 | 57 |
| expr_115 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xb3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x621134 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40c, 8) | — | — |
| stmt_118 | StmtNode | load | 0x621138 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x621138 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x621138 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | store | 0x62113c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62113c | 63 |
| expr_127 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62113c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_130 | StmtNode | load | 0x621140 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x621140 | 66 |
| expr_133 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x621140 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | store | 0x621144 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x621144 | 69 |
| expr_139 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xc2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x621144 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_142 | StmtNode | load | 0x621148 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x621148 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x621148 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x62114c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3cc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x621150 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x621150 | 76 |
| expr_153 | ExprNode | None (ram, 0x6211e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x621158 | 77 |
| expr_155 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x621158 | 78 |
| expr_157 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xd3, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x62115c | 79 |
| expr_159 | ExprNode | None (ram, 0x6211e4, 1) | — | — |
| stmt_160 | StmtNode | load | 0x621164 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x621164 | 81 |
| expr_163 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x621164 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x621168 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x621170 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x621170 | 85 |
| expr_171 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x2da, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x621170 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3fc, 8) | — | — |
| stmt_174 | StmtNode | store | 0x621174 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x621174 | 88 |
| expr_177 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x2dd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x621174 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x414, 8) | — | — |
| stmt_180 | StmtNode | load | 0x621178 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x621178 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x621178 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | store | 0x621180 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x621180 | 94 |
| expr_189 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x2e6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x621180 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x621184 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x621184 | 97 |
| expr_195 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x621184 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000df, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | store | 0x621188 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x621188 | 100 |
| expr_201 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x2ee, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x621188 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f9, 8) | — | — |
| stmt_204 | StmtNode | load | 0x62118c | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62118c | 103 |
| expr_207 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62118c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x621194 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (register, 0x4010, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x621198 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x62119c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x62119c | 108 |
| expr_217 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000672, 1), (unique, 0x10000673, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x62119c | 109 |
| expr_219 | ExprNode | (unique, 0x10000672, 1) (register, 0x4010, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x62119c | 110 |
| expr_221 | ExprNode | (unique, 0x10000673, 1) (register, 0x4040, 1) | — | — |
| stmt_222 | StmtNode | store | 0x6211a0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6211a0 | 112 |
| expr_225 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x308, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6211a0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f7, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6211a4 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6211a4 | 115 |
| expr_231 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6211a4 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ef, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | store | 0x6211ac | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6211ac | 118 |
| expr_237 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x310, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6211ac | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40c, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6211b0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6211b0 | 121 |
| expr_243 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6211b0 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | store | 0x6211b4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6211b4 | 124 |
| expr_249 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x317, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6211b4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6211b8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6211b8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6211b8 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ff, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | store | 0x6211bc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6211bc | 130 |
| expr_261 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x31f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6211bc | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6211c0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6211c0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6211c0 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000107, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | store | 0x6211c4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6211c4 | 136 |
| expr_273 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x328, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6211c4 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6211c8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6211c8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6211c8 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | load | 0x6211cc | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6211cc | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6211d0 | 143 |
| expr_287 | ExprNode | (unique, 0x55e00, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | store | 0x6211d4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6211d4 | 145 |
| expr_291 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x335, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6211d4 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6211d8 | 147 |
| expr_295 | ExprNode | None (ram, 0x6214dc, 8), (unique, 0x1000066f, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6211d8 | 148 |
| expr_297 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x337, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x6211dc | 149 |
| expr_299 | ExprNode | None (ram, 0x621368, 1) | — | — |
| stmt_300 | StmtNode | store | 0x6211e0 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6211e0 | 151 |
| expr_303 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x2c9, 4) | — | — |
| stmt_304 | StmtNode | load | 0x6211e4 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6211e4 | 153 |
| expr_307 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (ram, 0xd21063, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6211e4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6211e4 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000117, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | store | 0x6211f4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6211f4 | 157 |
| expr_315 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xdf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6211f4 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_318 | StmtNode | call | 0x621228 | 159 |
| expr_319 | ExprNode | None (ram, 0x6213a0, 8), (unique, 0x1000066f, 1), (const, 0x1, 1), (const, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x621228 | 160 |
| expr_321 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0xf7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62122c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x621230 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x3a4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x621234 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (const, 0xaf, 8) | — | — |
| stmt_328 | StmtNode | load | 0x62123c | 164 |
| expr_329 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x62123c | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x62123c | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x62123c | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x62123c | 168 |
| expr_337 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (ram, 0xd21063, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x62123c | 169 |
| expr_339 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x62123c | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | store | 0x621244 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x621244 | 172 |
| expr_345 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x10c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x621244 | 173 |
| expr_347 | ExprNode | (unique, 0x10000437, 8) (register, 0x4060, 8), (const, 0x3fc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x621244 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | load | 0x621248 | 175 |
| expr_351 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x621248 | 176 |
| expr_353 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x621248 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000127, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_356 | StmtNode | store | 0x621250 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x621250 | 179 |
| expr_359 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x11b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x621250 | 180 |
| expr_361 | ExprNode | (unique, 0x10000457, 8) (register, 0x4060, 8), (const, 0x3ee, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x621250 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000457, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | load | 0x621254 | 182 |
| expr_365 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x621254 | 183 |
| expr_367 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x621254 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | store | 0x62125c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x62125c | 186 |
| expr_373 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x12a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x62125c | 187 |
| expr_375 | ExprNode | (unique, 0x10000477, 8) (register, 0x4060, 8), (const, 0x3f2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x62125c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x621260 | 189 |
| expr_379 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x621260 | 190 |
| expr_381 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x621260 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000137, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x621264 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | store | 0x621268 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x621268 | 194 |
| expr_389 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x13d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x621268 | 195 |
| expr_391 | ExprNode | (unique, 0x10000487, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x621268 | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000487, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | load | 0x62126c | 197 |
| expr_395 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x62126c | 198 |
| expr_397 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x62126c | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | assignment | 0x621270 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xa, 8) | — | — |
| stmt_402 | StmtNode | store | 0x621278 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x621278 | 202 |
| expr_405 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x154, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x621278 | 203 |
| expr_407 | ExprNode | (unique, 0x10000497, 8) (register, 0x4050, 8), (const, 0xffffffffffffff92, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x621278 | 204 |
| expr_409 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x621278 | 205 |
| expr_411 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000049f, 8), (unique, 0x10000497, 8), (const,... | — | — |
| stmt_412 | StmtNode | load | 0x62127c | 206 |
| expr_413 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x62127c | 207 |
| expr_415 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x62127c | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | store | 0x621280 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x621280 | 210 |
| expr_421 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x15d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x621280 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x3e2, 8) | — | — |
| stmt_424 | StmtNode | load | 0x621284 | 212 |
| expr_425 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x621284 | 213 |
| expr_427 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x621284 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_430 | StmtNode | store | 0x62128c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x62128c | 216 |
| expr_433 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x16d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x62128c | 217 |
| expr_435 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4050, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x62128c | 218 |
| expr_437 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x62128c | 219 |
| expr_439 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004bf, 8), (unique, 0x100004b7, 8), (const,... | — | — |
| stmt_440 | StmtNode | load | 0x621290 | 220 |
| expr_441 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x621290 | 221 |
| expr_443 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x621290 | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | store | 0x621294 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x621294 | 224 |
| expr_449 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x176, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x621294 | 225 |
| expr_451 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4060, 8), (const, 0x3e2, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x621294 | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004cf, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | load | 0x621298 | 227 |
| expr_455 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x621298 | 228 |
| expr_457 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x621298 | 229 |
| expr_459 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_460 | StmtNode | store | 0x6212a0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x6212a0 | 231 |
| expr_463 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x186, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6212a0 | 232 |
| expr_465 | ExprNode | (unique, 0x100004df, 8) (register, 0x4050, 8), (const, 0xffffffffffffffa6, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6212a0 | 233 |
| expr_467 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6212a0 | 234 |
| expr_469 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004e7, 8), (unique, 0x100004df, 8), (const,... | — | — |
| stmt_470 | StmtNode | load | 0x6212a4 | 235 |
| expr_471 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6212a4 | 236 |
| expr_473 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6212a4 | 237 |
| expr_475 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_476 | StmtNode | store | 0x6212a8 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x6212a8 | 239 |
| expr_479 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x18f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6212a8 | 240 |
| expr_481 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4060, 8), (const, 0x3e2, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x6212a8 | 241 |
| expr_483 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f7, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_484 | StmtNode | load | 0x6212ac | 242 |
| expr_485 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62105c | (unique, 0x1000066f, 1) = copy((ram, 0xd21063, 1)) | (unique, 0x1000066f, 1) | (ram, 0xd21063, 1) | inferred |
| 1 | 0x621098 | (register, 0x4098, 8) = int_zext((ram, 0xd21063, 1)) | (register, 0x4098, 8) | (ram, 0xd21063, 1) | inferred |
| 2 | 0x6210b8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x418, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x418, 8) | inferred |
| 3 | 0x6210b8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x45, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x45, 4) | inferred |
| 4 | 0x6210d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 5 | 0x6210d8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 6 | 0x6210d8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x5e, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x5e, 4) | inferred |
| 7 | 0x6210d8 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 8 | 0x6210d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6210dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 10 | 0x6210dc | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 11 | 0x6210dc | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x64, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x64, 4) | inferred |
| 12 | 0x6210dc | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 13 | 0x6210e0 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 14 | 0x6210e0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x67, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x67, 4) | inferred |
| 15 | 0x6210e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x6210e4 | if ((register, 0x108, 1)) goto (ram, 0x621160, 1) |  | (ram, 0x621160, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6210e8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6210e8 | if ((unique, 0x31300, 1)) goto (ram, 0x621368, 1) |  | (ram, 0x621368, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x6210f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6210f0 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 21 | 0x6210f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6210f8 | (register, 0x105, 1) = int_less((const, 0x3, 1), (register, 0x4010, 1)) | (register, 0x105, 1) | (const, 0x3, 1), (register, 0x4010, 1) | inferred |
| 23 | 0x6210fc | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 24 | 0x621100 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 25 | 0x621100 | (unique, 0x3b200, 1) = phi((unique, 0x10000670, 1), (unique, 0x10000671, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000670, 1), (unique, 0x10000671, 1) | inferred |
| 26 | 0x621100 | (unique, 0x10000670, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000670, 1) | (register, 0x4010, 1) | inferred |
| 27 | 0x621100 | (unique, 0x10000671, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000671, 1) | (register, 0x4040, 1) | inferred |
| 28 | 0x621104 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x621104 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x86, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x86, 4) | inferred |
| 30 | 0x621104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3f6, 8) | inferred |
| 31 | 0x621108 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 32 | 0x621108 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x89, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x89, 4) | inferred |
| 33 | 0x621108 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3f7, 8) | inferred |
| 34 | 0x62110c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x62110c | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 36 | 0x62110c | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 37 | 0x621114 | (register, 0x108, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 38 | 0x621118 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x621118 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x9a, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x9a, 4) | inferred |
| 40 | 0x621118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 41 | 0x62111c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x62111c | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 43 | 0x62111c | (unique, 0xe300, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 44 | 0x621120 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 45 | 0x621120 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xa2, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xa2, 4) | inferred |
| 46 | 0x621120 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f8, 8) | inferred |
| 47 | 0x621124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x621124 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 49 | 0x621124 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 50 | 0x621128 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 51 | 0x621128 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xaa, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xaa, 4) | inferred |
| 52 | 0x621128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 53 | 0x62112c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x62112c | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 55 | 0x62112c | (unique, 0xe300, 8) = ptradd((unique, 0x100000af, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 56 | 0x621134 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 57 | 0x621134 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xb3, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xb3, 4) | inferred |
| 58 | 0x621134 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40c, 8) | inferred |
| 59 | 0x621138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x621138 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 61 | 0x621138 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 62 | 0x62113c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 63 | 0x62113c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xba, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xba, 4) | inferred |
| 64 | 0x62113c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 65 | 0x621140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x621140 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 67 | 0x621140 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x621144 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 69 | 0x621144 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xc2, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xc2, 4) | inferred |
| 70 | 0x621144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 71 | 0x621148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x621148 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 73 | 0x621148 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 74 | 0x62114c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x3cc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3cc, 8) | inferred |
| 75 | 0x621150 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x621150 | if ((unique, 0x31600, 1)) goto (ram, 0x6211e0, 1) |  | (ram, 0x6211e0, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x621158 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x621158 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xd3, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xd3, 4) | inferred |
| 79 | 0x62115c | branch((ram, 0x6211e4, 1)) |  | (ram, 0x6211e4, 1) | inferred |
| 80 | 0x621164 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x621164 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 82 | 0x621164 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 83 | 0x621168 | (register, 0x108, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 84 | 0x621170 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 85 | 0x621170 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x2da, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x2da, 4) | inferred |
| 86 | 0x621170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3fc, 8) | inferred |
| 87 | 0x621174 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 88 | 0x621174 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x2dd, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x2dd, 4) | inferred |
| 89 | 0x621174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x414, 8) | inferred |
| 90 | 0x621178 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x621178 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 92 | 0x621178 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 93 | 0x621180 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 94 | 0x621180 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x2e6, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x2e6, 4) | inferred |
| 95 | 0x621180 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f8, 8) | inferred |
| 96 | 0x621184 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x621184 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 98 | 0x621184 | (unique, 0xe300, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000df, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 99 | 0x621188 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 100 | 0x621188 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x2ee, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x2ee, 4) | inferred |
| 101 | 0x621188 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f9, 8) | inferred |
| 102 | 0x62118c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x62118c | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 104 | 0x62118c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 105 | 0x621194 | (register, 0x105, 1) = int_less((const, 0x7, 1), (register, 0x4010, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (register, 0x4010, 1) | inferred |
| 106 | 0x621198 | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 107 | 0x62119c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 108 | 0x62119c | (unique, 0x3b200, 1) = phi((unique, 0x10000672, 1), (unique, 0x10000673, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000672, 1), (unique, 0x10000673, 1) | inferred |
| 109 | 0x62119c | (unique, 0x10000672, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000672, 1) | (register, 0x4010, 1) | inferred |
| 110 | 0x62119c | (unique, 0x10000673, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000673, 1) | (register, 0x4040, 1) | inferred |
| 111 | 0x6211a0 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 112 | 0x6211a0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x308, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x308, 4) | inferred |
| 113 | 0x6211a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f7, 8) | inferred |
| 114 | 0x6211a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x6211a4 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 116 | 0x6211a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ef, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6211ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x6211ac | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x310, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x310, 4) | inferred |
| 119 | 0x6211ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40c, 8) | inferred |
| 120 | 0x6211b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x6211b0 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 122 | 0x6211b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6211b4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 124 | 0x6211b4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x317, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x317, 4) | inferred |
| 125 | 0x6211b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 126 | 0x6211b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x6211b8 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 128 | 0x6211b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6211bc | *((unique, 0xbc00, 8)) = (const, 0x9d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | exact |
| 130 | 0x6211bc | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x31f, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x31f, 4) | inferred |
| 131 | 0x6211bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 132 | 0x6211c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x6211c0 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 134 | 0x6211c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000107, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6211c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 136 | 0x6211c4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x328, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x328, 4) | inferred |
| 137 | 0x6211c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 138 | 0x6211c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 139 | 0x6211c8 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 140 | 0x6211c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6211cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x6211cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 143 | 0x6211d0 | (unique, 0x55e00, 1) = int_mult((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x55e00, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 144 | 0x6211d4 | *((unique, 0xbc00, 8)) = (unique, 0x55e00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x55e00, 1) | exact |
| 145 | 0x6211d4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x335, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x335, 4) | inferred |
| 146 | 0x6211d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 147 | 0x6211d8 | (ram, 0x6214dc, 8)((unique, 0x1000066f, 1)) |  | (ram, 0x6214dc, 8), (unique, 0x1000066f, 1) | inferred |
| 148 | 0x6211d8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x337, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x337, 4) | inferred |
| 149 | 0x6211dc | branch((ram, 0x621368, 1)) |  | (ram, 0x621368, 1) | inferred |
| 150 | 0x6211e0 | *((unique, 0x23700, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 1) | exact |
| 151 | 0x6211e0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x2c9, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x2c9, 4) | inferred |
| 152 | 0x6211e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 153 | 0x6211e4 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 154 | 0x6211e4 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 155 | 0x6211e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000117, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6211f4 | *((unique, 0xbc00, 8)) = (const, 0x9d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | exact |
| 157 | 0x6211f4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xdf, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xdf, 4) | inferred |
| 158 | 0x6211f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 159 | 0x621228 | (ram, 0x6213a0, 8)((unique, 0x1000066f, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x6213a0, 8), (unique, 0x1000066f, 1), (const, 0x1, 1), (cons... | inferred |
| 160 | 0x621228 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0xf7, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0xf7, 4) | inferred |
| 161 | 0x62122c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x621230 | (register, 0x4048, 8) = copy((const, 0x3a4, 8)) | (register, 0x4048, 8) | (const, 0x3a4, 8) | inferred |
| 163 | 0x621234 | (register, 0x4050, 8) = copy((const, 0xaf, 8)) | (register, 0x4050, 8) | (const, 0xaf, 8) | inferred |
| 164 | 0x62123c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x62123c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x62123c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x62123c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x62123c | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 169 | 0x62123c | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 170 | 0x62123c | (unique, 0xe300, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 171 | 0x621244 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 172 | 0x621244 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x10c, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x10c, 4) | inferred |
| 173 | 0x621244 | (unique, 0x10000437, 8) = ptrsub((register, 0x4060, 8), (const, 0x3fc, 8)) | (unique, 0x10000437, 8) | (register, 0x4060, 8), (const, 0x3fc, 8) | inferred |
| 174 | 0x621244 | (unique, 0xc000, 8) = ptradd((unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 175 | 0x621248 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x621248 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 177 | 0x621248 | (unique, 0xe300, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000127, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 178 | 0x621250 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 179 | 0x621250 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x11b, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x11b, 4) | inferred |
| 180 | 0x621250 | (unique, 0x10000457, 8) = ptrsub((register, 0x4060, 8), (const, 0x3ee, 8)) | (unique, 0x10000457, 8) | (register, 0x4060, 8), (const, 0x3ee, 8) | inferred |
| 181 | 0x621250 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000457, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000457, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 182 | 0x621254 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x621254 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 184 | 0x621254 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 185 | 0x62125c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 186 | 0x62125c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x12a, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x12a, 4) | inferred |
| 187 | 0x62125c | (unique, 0x10000477, 8) = ptrsub((register, 0x4060, 8), (const, 0x3f2, 8)) | (unique, 0x10000477, 8) | (register, 0x4060, 8), (const, 0x3f2, 8) | inferred |
| 188 | 0x62125c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000477, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 189 | 0x621260 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x621260 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 191 | 0x621260 | (unique, 0xe300, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000137, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 192 | 0x621264 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 193 | 0x621268 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 194 | 0x621268 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x13d, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x13d, 4) | inferred |
| 195 | 0x621268 | (unique, 0x10000487, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 196 | 0x621268 | (unique, 0xe300, 8) = ptradd((unique, 0x10000487, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000487, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 197 | 0x62126c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x62126c | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 199 | 0x62126c | (unique, 0xe300, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 200 | 0x621270 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xa, 8) | exact |
| 201 | 0x621278 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 202 | 0x621278 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x154, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x154, 4) | inferred |
| 203 | 0x621278 | (unique, 0x10000497, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffff92, 8) | (unique, 0x10000497, 8) | (register, 0x4050, 8), (const, 0xffffffffffffff92, 8) | exact |
| 204 | 0x621278 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 205 | 0x621278 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000049f, 8), (unique, 0x10000497, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000049f, 8), (unique, 0x10000497, 8), (const, 0x1, 8) | inferred |
| 206 | 0x62127c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 207 | 0x62127c | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 208 | 0x62127c | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 209 | 0x621280 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 210 | 0x621280 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x15d, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x15d, 4) | inferred |
| 211 | 0x621280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 212 | 0x621284 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x621284 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 214 | 0x621284 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 215 | 0x62128c | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 216 | 0x62128c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x16d, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x16d, 4) | inferred |
| 217 | 0x62128c | (unique, 0x100004b7, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffff9c, 8) | (unique, 0x100004b7, 8) | (register, 0x4050, 8), (const, 0xffffffffffffff9c, 8) | exact |
| 218 | 0x62128c | (unique, 0x100004bf, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 219 | 0x62128c | (unique, 0xcb00, 8) = ptradd((unique, 0x100004bf, 8), (unique, 0x100004b7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004bf, 8), (unique, 0x100004b7, 8), (const, 0x1, 8) | inferred |
| 220 | 0x621290 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 221 | 0x621290 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 222 | 0x621290 | (unique, 0xe300, 8) = ptradd((unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 223 | 0x621294 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 224 | 0x621294 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x176, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x176, 4) | inferred |
| 225 | 0x621294 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x100004cf, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 226 | 0x621294 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004cf, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cf, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 227 | 0x621298 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x621298 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 229 | 0x621298 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 230 | 0x6212a0 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 231 | 0x6212a0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x186, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x186, 4) | inferred |
| 232 | 0x6212a0 | (unique, 0x100004df, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffa6, 8) | (unique, 0x100004df, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffa6, 8) | exact |
| 233 | 0x6212a0 | (unique, 0x100004e7, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6212a0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100004e7, 8), (unique, 0x100004df, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004e7, 8), (unique, 0x100004df, 8), (const, 0x1, 8) | inferred |
| 235 | 0x6212a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 236 | 0x6212a4 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 237 | 0x6212a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 238 | 0x6212a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 239 | 0x6212a8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x18f, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x18f, 4) | inferred |
| 240 | 0x6212a8 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x100004f7, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 241 | 0x6212a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004f7, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f7, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 242 | 0x6212ac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 243 | 0x6212ac | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 244 | 0x6212ac | (unique, 0xe300, 8) = ptradd((unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 245 | 0x6212b4 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 246 | 0x6212b4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x19f, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x19f, 4) | inferred |
| 247 | 0x6212b4 | (unique, 0x10000507, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffb0, 8) | (unique, 0x10000507, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffb0, 8) | exact |
| 248 | 0x6212b4 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6212b4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000050f, 8), (unique, 0x10000507, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000050f, 8), (unique, 0x10000507, 8), (const, 0x1, 8) | inferred |
| 250 | 0x6212b8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x6212b8 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 252 | 0x6212b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000177, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000177, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 253 | 0x6212bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 254 | 0x6212bc | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1a8, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1a8, 4) | inferred |
| 255 | 0x6212bc | (unique, 0x1000051f, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x1000051f, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 256 | 0x6212bc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000051f, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051f, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 257 | 0x6212c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x6212c0 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 259 | 0x6212c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 260 | 0x6212c8 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 261 | 0x6212c8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1b8, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1b8, 4) | inferred |
| 262 | 0x6212c8 | (unique, 0x1000052f, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffba, 8) | (unique, 0x1000052f, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffba, 8) | exact |
| 263 | 0x6212c8 | (unique, 0x10000537, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6212c8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000537, 8), (unique, 0x1000052f, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000537, 8), (unique, 0x1000052f, 8), (const, 0x1, 8) | inferred |
| 265 | 0x6212cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 266 | 0x6212cc | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 267 | 0x6212cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000187, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 268 | 0x6212d0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 269 | 0x6212d0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1c1, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1c1, 4) | inferred |
| 270 | 0x6212d0 | (unique, 0x10000547, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x10000547, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 271 | 0x6212d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000547, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000547, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 272 | 0x6212d4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 273 | 0x6212d4 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 274 | 0x6212d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 275 | 0x6212dc | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 276 | 0x6212dc | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1d1, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1d1, 4) | inferred |
| 277 | 0x6212dc | (unique, 0x10000557, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffc4, 8) | (unique, 0x10000557, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc4, 8) | exact |
| 278 | 0x6212dc | (unique, 0x1000055f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6212dc | (unique, 0xcb00, 8) = ptradd((unique, 0x1000055f, 8), (unique, 0x10000557, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000055f, 8), (unique, 0x10000557, 8), (const, 0x1, 8) | inferred |
| 280 | 0x6212e0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 281 | 0x6212e0 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 282 | 0x6212e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000197, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000197, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 283 | 0x6212e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 284 | 0x6212e4 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1da, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1da, 4) | inferred |
| 285 | 0x6212e4 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x1000056f, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 286 | 0x6212e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000056f, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056f, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 287 | 0x6212e8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 288 | 0x6212e8 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 289 | 0x6212e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 290 | 0x6212f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 291 | 0x6212f0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1ea, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1ea, 4) | inferred |
| 292 | 0x6212f0 | (unique, 0x1000057f, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffce, 8) | (unique, 0x1000057f, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffce, 8) | exact |
| 293 | 0x6212f0 | (unique, 0x10000587, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6212f0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000587, 8), (unique, 0x1000057f, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000587, 8), (unique, 0x1000057f, 8), (const, 0x1, 8) | inferred |
| 295 | 0x6212f4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 296 | 0x6212f4 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 297 | 0x6212f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 298 | 0x6212f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 299 | 0x6212f8 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x1f3, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x1f3, 4) | inferred |
| 300 | 0x6212f8 | (unique, 0x10000597, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x10000597, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 301 | 0x6212f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000597, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000597, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 302 | 0x6212fc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x6212fc | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 304 | 0x6212fc | (unique, 0xe300, 8) = ptradd((unique, 0x100001af, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 305 | 0x621304 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 306 | 0x621304 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x203, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x203, 4) | inferred |
| 307 | 0x621304 | (unique, 0x100005a7, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100005a7, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 308 | 0x621304 | (unique, 0x100005af, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 309 | 0x621304 | (unique, 0xcb00, 8) = ptradd((unique, 0x100005af, 8), (unique, 0x100005a7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005af, 8), (unique, 0x100005a7, 8), (const, 0x1, 8) | inferred |
| 310 | 0x621308 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 311 | 0x621308 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 312 | 0x621308 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 313 | 0x62130c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 314 | 0x62130c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x20c, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x20c, 4) | inferred |
| 315 | 0x62130c | (unique, 0x100005bf, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x100005bf, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 316 | 0x62130c | (unique, 0xbc00, 8) = ptradd((unique, 0x100005bf, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bf, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 317 | 0x621310 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x621310 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 319 | 0x621310 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bf, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bf, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 320 | 0x621318 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 321 | 0x621318 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x21c, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x21c, 4) | inferred |
| 322 | 0x621318 | (unique, 0x100005cf, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffe2, 8) | (unique, 0x100005cf, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe2, 8) | exact |
| 323 | 0x621318 | (unique, 0x100005d7, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 324 | 0x621318 | (unique, 0xcb00, 8) = ptradd((unique, 0x100005d7, 8), (unique, 0x100005cf, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005d7, 8), (unique, 0x100005cf, 8), (const, 0x1, 8) | inferred |
| 325 | 0x62131c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 326 | 0x62131c | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 327 | 0x62131c | (unique, 0xe300, 8) = ptradd((unique, 0x100001c7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 328 | 0x621320 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 329 | 0x621320 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x225, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x225, 4) | inferred |
| 330 | 0x621320 | (unique, 0x100005e7, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x100005e7, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 331 | 0x621320 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005e7, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e7, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 332 | 0x621324 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 333 | 0x621324 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 334 | 0x621324 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cf, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cf, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 335 | 0x62132c | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 336 | 0x62132c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x235, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x235, 4) | inferred |
| 337 | 0x62132c | (unique, 0x100005f7, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x100005f7, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffec, 8) | exact |
| 338 | 0x62132c | (unique, 0x100005ff, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 339 | 0x62132c | (unique, 0xcb00, 8) = ptradd((unique, 0x100005ff, 8), (unique, 0x100005f7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005ff, 8), (unique, 0x100005f7, 8), (const, 0x1, 8) | inferred |
| 340 | 0x621330 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 341 | 0x621330 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 342 | 0x621330 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 343 | 0x621334 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 344 | 0x621334 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x23e, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x23e, 4) | inferred |
| 345 | 0x621334 | (unique, 0x1000060f, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x1000060f, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 346 | 0x621334 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000060f, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060f, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 347 | 0x621338 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 348 | 0x621338 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 349 | 0x621338 | (unique, 0xe300, 8) = ptradd((unique, 0x100001df, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001df, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 350 | 0x621340 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 351 | 0x621340 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x24e, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x24e, 4) | inferred |
| 352 | 0x621340 | (unique, 0x1000061f, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x1000061f, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 353 | 0x621340 | (unique, 0x10000627, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 354 | 0x621340 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000627, 8), (unique, 0x1000061f, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000627, 8), (unique, 0x1000061f, 8), (const, 0x1, 8) | inferred |
| 355 | 0x621344 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 356 | 0x621344 | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 357 | 0x621344 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 358 | 0x621348 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 359 | 0x621348 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x257, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x257, 4) | inferred |
| 360 | 0x621348 | (unique, 0x10000637, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x10000637, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 361 | 0x621348 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000637, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000637, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 362 | 0x62134c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 363 | 0x62134c | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 364 | 0x62134c | (unique, 0xe300, 8) = ptradd((unique, 0x100001ef, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ef, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 365 | 0x621350 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 366 | 0x621350 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x263, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x263, 4) | inferred |
| 367 | 0x621350 | (unique, 0x10000647, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 368 | 0x621350 | (unique, 0xe300, 8) = ptradd((unique, 0x10000647, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000647, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 369 | 0x621354 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 370 | 0x621354 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 371 | 0x621354 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 372 | 0x621358 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x78, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x78, 8) | exact |
| 373 | 0x62135c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28f, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28f, 8) | inferred |
| 374 | 0x621360 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 375 | 0x621360 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x27d, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x27d, 4) | inferred |
| 376 | 0x621360 | (unique, 0x10000657, 8) = ptrsub((register, 0x4060, 8), (const, 0x3e2, 8)) | (unique, 0x10000657, 8) | (register, 0x4060, 8), (const, 0x3e2, 8) | inferred |
| 377 | 0x621360 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000657, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000657, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 378 | 0x621364 | if ((register, 0x108, 1)) goto (ram, 0x62123c, 1) |  | (ram, 0x62123c, 1), (register, 0x108, 1) | inferred |
| 379 | 0x621368 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 380 | 0x621378 | (unique, 0x22f00, 1) = (ram, 0xd21063, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xd21063, 1), (const, 0x1, 1) | exact |
| 381 | 0x62137c | (ram, 0xd21063, 1) = copy((unique, 0x22f00, 1)) | (ram, 0xd21063, 1) | (unique, 0x22f00, 1) | inferred |
| 382 | 0x62139c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 383 | 0x62139c | (register, 0x4000, 1) = copy((unique, 0x1000066f, 1)) | (register, 0x4000, 1) | (unique, 0x1000066f, 1) | inferred |
| 384 | 0x62139c | (ram, 0xd21063, 1) = copy((ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x62105c\n0x6210e4"]
    BB1["Block 1\n0x621160\n0x62119c"]
    BB2["Block 2\n0x62119c\n0x62119c"]
    BB3["Block 3\n0x62119c\n0x6211dc"]
    BB4["Block 4\n0x6210e8\n0x6210e8"]
    BB5["Block 5\n0x6210ec\n0x621100"]
    BB6["Block 6\n0x621100\n0x621100"]
    BB7["Block 7\n0x621100\n0x621150"]
    BB8["Block 8\n0x6211e0\n0x6211e0"]
    BB9["Block 9\n0x621154\n0x62115c"]
    BB10["Block 10\n0x6211e4\n0x621238"]
    BB11["Block 11\n0x62123c\n0x621364"]
    BB12["Block 12\n0x621368\n0x62139c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62105c | 0x6210e4 | 0 | 2 |
| 1 | 0x621160 | 0x62119c | 1 | 2 |
| 2 | 0x62119c | 0x62119c | 1 | 1 |
| 3 | 0x62119c | 0x6211dc | 2 | 1 |
| 4 | 0x6210e8 | 0x6210e8 | 1 | 2 |
| 5 | 0x6210ec | 0x621100 | 1 | 2 |
| 6 | 0x621100 | 0x621100 | 1 | 1 |
| 7 | 0x621100 | 0x621150 | 2 | 2 |
| 8 | 0x6211e0 | 0x6211e0 | 1 | 1 |
| 9 | 0x621154 | 0x62115c | 1 | 1 |
| 10 | 0x6211e4 | 0x621238 | 2 | 1 |
| 11 | 0x62123c | 0x621364 | 2 | 2 |
| 12 | 0x621368 | 0x62139c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x62105c\n0x6210e7"]
    BB1["Block 1\n0x6210e8\n0x6210eb"]
    BB2["Block 2\n0x6210ec\n0x621153"]
    BB3["Block 3\n0x621154\n0x62115f"]
    BB4["Block 4\n0x621160\n0x6211df"]
    BB5["Block 5\n0x6211e0\n0x6211e3"]
    BB6["Block 6\n0x6211e4\n0x62123b"]
    BB7["Block 7\n0x62123c\n0x621367"]
    BB8["Block 8\n0x621368\n0x62139f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62105c | 0x6210e7 | 35 |
| 1 | 0x6210e8 | 0x6210eb | 1 |
| 2 | 0x6210ec | 0x621153 | 26 |
| 3 | 0x621154 | 0x62115f | 3 |
| 4 | 0x621160 | 0x6211df | 32 |
| 5 | 0x6211e0 | 0x6211e3 | 1 |
| 6 | 0x6211e4 | 0x62123b | 22 |
| 7 | 0x62123c | 0x621367 | 75 |
| 8 | 0x621368 | 0x62139f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | num_columns | typedef uint8 uchar |
| parameter | column_size | float |
| parameter | border | typedef bool8 uchar |
| parameter | input | typedef bool8 uchar |
| parameter | orientation | typedef uint8 uchar |
| parameter | Header | char * |
| parameter | type | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6214dc, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6213a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNewMenu["CreateNewMenu"]
    CreateNewMenu_caller["CreateNewMenu"]
    CreateNewMenu_caller --> CreateNewMenu
    operator_new_callee["operator.new"]
    CreateNewMenu -->|"call"| operator_new_callee
    strcpy_callee["strcpy"]
    CreateNewMenu -->|"call"| strcpy_callee
    FillGridWithCarColours_callee["FillGridWithCarColours"]
    CreateNewMenu -->|"call"| FillGridWithCarColours_callee
    ActivateItems_callee["ActivateItems"]
    CreateNewMenu -->|"call"| ActivateItems_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNewMenu` | `CMenuSystem` | `0x31a870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6210b8` | No | Yes | operator.new |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x621158` | No | Yes | strcpy |
| `FillGridWithCarColours` | `CMenuSystem` | `0x6214dc` | `0x6211d8` | No | No |  |
| `ActivateItems` | `CMenuSystem` | `0x6213a0` | `0x621228` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4e8` | — | — | DATA | No | Yes |
| `0x31a87c` | CMenuSystem::CreateNewMenu | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a298` | — | — | INDIRECTION | No | Yes |
| `0x8d7150` | — | — | DATA | No | Yes |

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

