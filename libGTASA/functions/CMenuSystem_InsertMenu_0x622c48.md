# Function: `InsertMenu`

> **Qualified Name:** `CMenuSystem::InsertMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622c48` |
| **Signature** | `void InsertMenu(uint8 id, uint8 column, char * Header, char * Item1, char * Item2, char * Item3, char * Item4, char * Item5, char * Item6, char * Item7, char * Item8, char * Item9, char * Item10, char * Item11, char * Item12)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 241 |
| **Body Range** | `0x622c48` .. `0x62300b` |

## Function Metadata

**Comment:**

MenuSystem.cpp:921
DWARF DIE: b1d2d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x622c48
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void InsertMenu(uint8 id, uint8 column, char * Header, char * Item1, char * Item2, char * Item3, char * Item4, char * Item5, char * Item6, char * Item7, char * Item8, char * Item9, char * Item10, char * Item11, char * Item12)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char[10] * | char[10
 * TYPE: long | long
 * TYPE: CSelectableMenu * | CSelectableMenu
 */

/* MenuSystem.cpp:921
   DWARF DIE: b1d2d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::InsertMenu
               (uint8 id,uint8 column,char *Header,char *Item1,char *Item2,char *Item3,char *Item4,
               char *Item5,char *Item6,char *Item7,char *Item8,char *Item9,char *Item10,char *Item11
               ,char *Item12)

{
  char (*pacVar1) [10];
  uint8 uVar2;
  char cVar3;
  long lVar4;
  CSelectableMenu *pCVar5;
  
                    /* Unresolved local var: UInt8 row_loop@[???] */
  if (Header == (char *)0x0) {
    MenuNumber[id]->ColumnHeader[column][0] = '\0';
  }
  else {
    strcpy(MenuNumber[id]->ColumnHeader[column],Header);
  }
  if (Item1 == (char *)0x0) {
    MenuNumber[id]->Item[column][0][0] = '\0';
  }
  else {
    strcpy((char *)(MenuNumber[id]->Item + column),Item1);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 1;
  if (Item2 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item2);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 2;
  if (Item3 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item3);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 3;
  if (Item4 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item4);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 4;
  if (Item5 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item5);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 5;
  if (Item6 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item6);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 6;
  if (Item7 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item7);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 7;
  if (Item8 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item8);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 8;
  if (Item9 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item9);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 9;
  if (Item10 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item10);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 10;
  if (Item11 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item11);
  }
  pacVar1 = MenuNumber[id]->Item[column] + 0xb;
  if (Item12 == (char *)0x0) {
    (*pacVar1)[0] = '\0';
  }
  else {
    strcpy(*pacVar1,Item12);
  }
  MenuNumber[id]->FirstNumberToInsert[column][0] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][0] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][1] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][1] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][2] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][2] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][3] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][3] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][4] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][4] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][5] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][5] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][6] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][6] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][7] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][7] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][8] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][8] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][9] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][9] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][10] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][10] = -1;
  MenuNumber[id]->FirstNumberToInsert[column][0xb] = -1;
  MenuNumber[id]->SecondNumberToInsert[column][0xb] = -1;
  if (column == '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 temp_count@[???] */
    cVar3 = '\0';
    MenuNumber[id]->TotalItemsInThisMenu = '\0';
    lVar4 = 0x41;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint8 c@[???] */
      pCVar5 = MenuNumber[id];
      cVar3 = cVar3 + '\x01';
      if (pCVar5->CarColsNum[lVar4] != '\0') {
        uVar2 = pCVar5->TotalItemsInThisMenu + cVar3;
        cVar3 = '\0';
        pCVar5->TotalItemsInThisMenu = uVar2;
      }
      lVar4 = lVar4 + 10;
    } while (lVar4 != 0xb9);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x622c48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x622c48` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x622c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x622c78` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x622c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x622c98` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x3a4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x622c98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000309, 8), (register, 0x4008, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x622c9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x622c9c` | **CBRANCH** | `` | `(ram, 0x622cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x622ca4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000c81, 8), (register, 0x4010, 8)` | Direct function call |
| 84 | `0x622ca4` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x622ca8` | **BRANCH** | `` | `(ram, 0x622cb0, 1)` | Unconditional jump to target address |
| 86 | `0x622cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af9, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x622cac` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x622cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x622cb0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x622cb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x622cbc` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x622cbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000329, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x622cc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x622cc0` | **CBRANCH** | `` | `(ram, 0x622cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x622cc8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000c89, 8), (register, 0x4018, 8)` | Direct function call |
| 96 | `0x622cc8` | **CAST** | `(unique, 0x10000c89, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x622ccc` | **BRANCH** | `` | `(ram, 0x622cd4, 1)` | Unconditional jump to target address |
| 98 | `0x622cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c79, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x622cd0` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x622cd0` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(unique, 0x10000b01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x622cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x622cd4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x622cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000099, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x622ce0` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x622ce0` | **PTRADD** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000349, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x622ce0` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x622ce0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007d9, 8), (const, 0x1, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x622ce4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x622ce4` | **CBRANCH** | `` | `(ram, 0x622cf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x622cec` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000c91, 8), (register, 0x4020, 8)` | Direct function call |
| 111 | `0x622cec` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x622cf0` | **BRANCH** | `` | `(ram, 0x622cf8, 1)` | Unconditional jump to target address |
| 113 | `0x622cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x622cf4` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x622cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x622cf8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x622cf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x622d04` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x622d04` | **PTRADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000369, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x622d04` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x622d04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007f1, 8), (const, 0x2, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x622d08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x622d08` | **CBRANCH** | `` | `(ram, 0x622d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x622d10` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000c99, 8), (register, 0x4028, 8)` | Direct function call |
| 125 | `0x622d10` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x622d14` | **BRANCH** | `` | `(ram, 0x622d1c, 1)` | Unconditional jump to target address |
| 127 | `0x622d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b21, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x622d18` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x622d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x622d1c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x622d1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x622d28` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x622d28` | **PTRADD** | `(unique, 0x10000801, 8)` | `(unique, 0x10000389, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x622d28` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x622d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000809, 8), (const, 0x3, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x622d2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x622d2c` | **CBRANCH** | `` | `(ram, 0x622d3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x622d34` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000ca1, 8), (register, 0x4030, 8)` | Direct function call |
| 139 | `0x622d34` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x622d38` | **BRANCH** | `` | `(ram, 0x622d40, 1)` | Unconditional jump to target address |
| 141 | `0x622d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b31, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x622d3c` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x622d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x622d40` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x622d40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x622d50` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x622d50` | **PTRADD** | `(unique, 0x10000819, 8)` | `(unique, 0x100003a9, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x622d50` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x622d50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000821, 8), (const, 0x4, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x622d54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x622d54` | **CBRANCH** | `` | `(ram, 0x622d64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x622d5c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000ca9, 8), (register, 0x4038, 8)` | Direct function call |
| 153 | `0x622d5c` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x622d60` | **BRANCH** | `` | `(ram, 0x622d68, 1)` | Unconditional jump to target address |
| 155 | `0x622d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b41, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x622d64` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x622d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x622d68` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x622d68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x622d78` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x622d78` | **PTRADD** | `(unique, 0x10000831, 8)` | `(unique, 0x100003c9, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x622d78` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x622d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000839, 8), (const, 0x5, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x622d7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x622d7c` | **CBRANCH** | `` | `(ram, 0x622d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x622d84` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000cb1, 8), (stack, 0x0, 8)` | Direct function call |
| 167 | `0x622d84` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x622d88` | **BRANCH** | `` | `(ram, 0x622d90, 1)` | Unconditional jump to target address |
| 169 | `0x622d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b51, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x622d8c` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x622d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x622d90` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x622d90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x622da0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x622da0` | **PTRADD** | `(unique, 0x10000849, 8)` | `(unique, 0x100003e9, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x622da0` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x622da0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000851, 8), (const, 0x6, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x622da4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 179 | `0x622da4` | **CBRANCH** | `` | `(ram, 0x622db4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x622dac` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000cb9, 8), (stack, 0x8, 8)` | Direct function call |
| 181 | `0x622dac` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x622db0` | **BRANCH** | `` | `(ram, 0x622db8, 1)` | Unconditional jump to target address |
| 183 | `0x622db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x622db4` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x622db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 186 | `0x622db8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x622db8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x622dc8` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x622dc8` | **PTRADD** | `(unique, 0x10000861, 8)` | `(unique, 0x10000409, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x622dc8` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x622dc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000869, 8), (const, 0x7, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x622dcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x622dcc` | **CBRANCH** | `` | `(ram, 0x622ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x622dd4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000cc1, 8), (stack, 0x10, 8)` | Direct function call |
| 195 | `0x622dd4` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x622dd8` | **BRANCH** | `` | `(ram, 0x622de0, 1)` | Unconditional jump to target address |
| 197 | `0x622ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x622ddc` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x622de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 200 | `0x622de0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x622de0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x622df0` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x622df0` | **PTRADD** | `(unique, 0x10000879, 8)` | `(unique, 0x10000429, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x622df0` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x622df0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000881, 8), (const, 0x8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x622df4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x18, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x622df4` | **CBRANCH** | `` | `(ram, 0x622e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x622dfc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000cc9, 8), (stack, 0x18, 8)` | Direct function call |
| 209 | `0x622dfc` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x622e00` | **BRANCH** | `` | `(ram, 0x622e08, 1)` | Unconditional jump to target address |
| 211 | `0x622e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b81, 8), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x622e04` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x622e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 214 | `0x622e08` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x622e08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x622e18` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x622e18` | **PTRADD** | `(unique, 0x10000891, 8)` | `(unique, 0x10000449, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x622e18` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x622e18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000899, 8), (const, 0x9, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x622e1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x20, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 221 | `0x622e1c` | **CBRANCH** | `` | `(ram, 0x622e2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x622e24` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000cd1, 8), (stack, 0x20, 8)` | Direct function call |
| 223 | `0x622e24` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x622e28` | **BRANCH** | `` | `(ram, 0x622e30, 1)` | Unconditional jump to target address |
| 225 | `0x622e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b91, 8), (const, 0x0, 1)` | Store value to memory address |
| 226 | `0x622e2c` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x622e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x622e30` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x622e30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x622e40` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x622e40` | **PTRADD** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000469, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x622e40` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x622e40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008b1, 8), (const, 0xa, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x622e44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x622e44` | **CBRANCH** | `` | `(ram, 0x622e54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x622e4c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000cd9, 8), (stack, 0x28, 8)` | Direct function call |
| 237 | `0x622e4c` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x622e50` | **BRANCH** | `` | `(ram, 0x622e58, 1)` | Unconditional jump to target address |
| 239 | `0x622e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba1, 8), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x622e54` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x622e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 242 | `0x622e58` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x622e58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x622e64` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x622e64` | **PTRADD** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000489, 8), (register, 0x4008, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x622e64` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x622e64` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008c9, 8), (const, 0xb, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x622e68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x30, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 249 | `0x622e68` | **CBRANCH** | `` | `(ram, 0x622e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x622e70` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000ce1, 8), (stack, 0x30, 8)` | Direct function call |
| 251 | `0x622e70` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x622e74` | **BRANCH** | `` | `(ram, 0x622e7c, 1)` | Unconditional jump to target address |
| 253 | `0x622e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb1, 8), (const, 0x0, 1)` | Store value to memory address |
| 254 | `0x622e78` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x622e80` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x622e80` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x622e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x622e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 259 | `0x622e94` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x622e94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x622e94` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x622e98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 263 | `0x622e98` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x622e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x622ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 266 | `0x622ea0` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x622ea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x622ea0` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x622ea4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x622ea4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x622ea4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000101, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x622eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 273 | `0x622eac` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x622eac` | **PTRADD** | `(unique, 0x100008e9, 8)` | `(unique, 0x100004e9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x622eac` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x622eac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008f1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x622eb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 278 | `0x622eb0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x622eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000109, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x622eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 281 | `0x622eb8` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x622eb8` | **PTRADD** | `(unique, 0x10000901, 8)` | `(unique, 0x10000509, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x622eb8` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x622eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000909, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x622ebc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x622ebc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x622ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000111, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x622ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 289 | `0x622ec4` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x622ec4` | **PTRADD** | `(unique, 0x10000919, 8)` | `(unique, 0x10000529, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x622ec4` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x622ec4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000921, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x622ec8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 294 | `0x622ec8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x622ec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x622ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 297 | `0x622ed0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x622ed0` | **PTRADD** | `(unique, 0x10000931, 8)` | `(unique, 0x10000549, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x622ed0` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x622ed0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000939, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x622ed4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x622ed4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x622ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x622edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 305 | `0x622edc` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x622edc` | **PTRADD** | `(unique, 0x10000949, 8)` | `(unique, 0x10000569, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x622edc` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x622edc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000951, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x622ee0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 310 | `0x622ee0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x622ee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000129, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x622ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 313 | `0x622ee8` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x622ee8` | **PTRADD** | `(unique, 0x10000961, 8)` | `(unique, 0x10000589, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x622ee8` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x622ee8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000969, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x622eec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x622eec` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x622eec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x622ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 321 | `0x622ef4` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x622ef4` | **PTRADD** | `(unique, 0x10000979, 8)` | `(unique, 0x100005a9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x622ef4` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x622ef4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000981, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x622ef8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 326 | `0x622ef8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x622ef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000139, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x622f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 329 | `0x622f00` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x622f00` | **PTRADD** | `(unique, 0x10000991, 8)` | `(unique, 0x100005c9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x622f00` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x10000991, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x622f00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000999, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x622f04` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 334 | `0x622f04` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x622f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x622f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 337 | `0x622f0c` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x622f0c` | **PTRADD** | `(unique, 0x100009a9, 8)` | `(unique, 0x100005e9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x622f0c` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100009a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x622f0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009b1, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x622f10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 342 | `0x622f10` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x622f10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x622f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 345 | `0x622f18` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x622f18` | **PTRADD** | `(unique, 0x100009c1, 8)` | `(unique, 0x10000609, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x622f18` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(unique, 0x100009c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x622f18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009c9, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x622f1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 350 | `0x622f1c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x622f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000151, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x622f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 353 | `0x622f24` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x622f24` | **PTRADD** | `(unique, 0x100009d9, 8)` | `(unique, 0x10000629, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x622f24` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x622f24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009e1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x622f28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 358 | `0x622f28` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x622f28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x622f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 361 | `0x622f30` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x622f30` | **PTRADD** | `(unique, 0x100009f1, 8)` | `(unique, 0x10000649, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x622f30` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x622f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009f9, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x622f34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 366 | `0x622f34` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x622f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x622f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 369 | `0x622f3c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x622f3c` | **PTRADD** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000669, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x622f3c` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x622f3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a11, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x622f40` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 374 | `0x622f40` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x622f40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x622f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 377 | `0x622f48` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x622f48` | **PTRADD** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000689, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x622f48` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x622f48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a29, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x622f4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 382 | `0x622f4c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x622f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x622f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 385 | `0x622f54` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x622f54` | **PTRADD** | `(unique, 0x10000a39, 8)` | `(unique, 0x100006a9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x622f54` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x622f54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a41, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x622f58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 390 | `0x622f58` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x622f58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x622f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 393 | `0x622f60` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x622f60` | **PTRADD** | `(unique, 0x10000a51, 8)` | `(unique, 0x100006c9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x622f60` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x622f60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a59, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x622f64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 398 | `0x622f64` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x622f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x622f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 401 | `0x622f6c` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x622f6c` | **PTRADD** | `(unique, 0x10000a69, 8)` | `(unique, 0x100006e9, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x622f6c` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x622f6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a71, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x622f70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 406 | `0x622f70` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x622f70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x622f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 409 | `0x622f78` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x622f78` | **PTRADD** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000709, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x622f78` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0x10000a81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x622f78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a89, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x622f7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 414 | `0x622f7c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x622f7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x622f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 417 | `0x622f84` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x622f84` | **PTRADD** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000729, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x622f84` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000a99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x622f84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa1, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x622f88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x622f88` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x622f88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000199, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x622f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 425 | `0x622f90` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4058, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x622f90` | **PTRADD** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000749, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x622f90` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x10000ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x622f90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab9, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x622f94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 430 | `0x622f94` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x622f94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x622f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 433 | `0x622f9c` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4058, 8), (const, 0x224, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x622f9c` | **PTRADD** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000769, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x622f9c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x622f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad1, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x622fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 438 | `0x622fa0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x622fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x622fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 441 | `0x622fac` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(register, 0x4040, 8), (const, 0x2e4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x622fac` | **PTRADD** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000789, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x622fac` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x622fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae9, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x622fb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 446 | `0x622fb0` | **CBRANCH** | `` | `(ram, 0x622ff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 447 | `0x622fb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 448 | `0x622fb4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x622fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x622fb8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 451 | `0x622fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 452 | `0x622fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x622fc0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x41, 8)` | Direct copy/assignment of a value |
| 454 | `0x622fc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 455 | `0x622fc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x622fc4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x622fc4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x622fc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x622fc8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 460 | `0x622fcc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 461 | `0x622fcc` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x622fcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a1, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x622fd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 464 | `0x622fd0` | **CBRANCH** | `` | `(ram, 0x622fe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 465 | `0x622fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 466 | `0x622fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x622fd8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x22f00, 1)` | Integer addition |
| 468 | `0x622fdc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 469 | `0x622fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 470 | `0x622fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x622fe4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xa, 8)` | Integer addition |
| 472 | `0x622fe4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x22f00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x622fe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb9, 8)` | Integer inequality comparison (!=) |
| 474 | `0x622fec` | **CBRANCH** | `` | `(ram, 0x622fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x623008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Header | (register, 0x4010, 8) | ? | — | 70 | 74 | 4 |
| column | (register, 0x4008, 1) | ? | — | 715 | 2558 | 1843 |
| Item2 | (register, 0x4020, 8) | ? | — | 116 | 120 | 4 |
| Item1 | (register, 0x4018, 8) | ? | — | 93 | 97 | 4 |
| Item4 | (register, 0x4030, 8) | ? | — | 162 | 166 | 4 |
| Item3 | (register, 0x4028, 8) | ? | — | 139 | 143 | 4 |
| Item6 | (stack, 0x0, 8) | ? | — | 212 | 216 | 4 |
| Item5 | (register, 0x4038, 8) | ? | — | 187 | 191 | 4 |
| Item8 | (stack, 0x10, 8) | ? | — | 262 | 266 | 4 |
| Item7 | (stack, 0x8, 8) | ? | — | 237 | 241 | 4 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2436 | 2561 | 125 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2438 | 2562 | 124 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2440 | 2563 | 123 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2442 | 2564 | 122 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2444 | 2565 | 121 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2446 | 2566 | 120 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2448 | 2567 | 119 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2450 | 2568 | 118 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2452 | 2569 | 117 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2454 | 2570 | 116 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 2456 | 2571 | 115 |
| Item10 | (stack, 0x20, 8) | ? | — | 312 | 316 | 4 |
| Item9 | (stack, 0x18, 8) | ? | — | 287 | 291 | 4 |
| Item12 | (stack, 0x30, 8) | ? | — | 360 | 364 | 4 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 767 | 1520 | 753 |
| lVar4 | (register, 0x4048, 8) | ? | — | 767 | 2328 | 1561 |
| lVar4 | (register, 0x4048, 8) | ? | — | 728 | 1520 | 792 |
| Item11 | (stack, 0x28, 8) | ? | — | 337 | 341 | 4 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 733 | 2330 | 1597 |
| uVar2 | (unique, 0x74700, 1) | ? | — | 755 | 763 | 8 |
| cVar3 | (unique, 0x22f00, 1) | ? | — | 755 | 2096 | 1341 |
| cVar3 | (register, 0x4040, 1) | ? | — | 2095 | 2098 | 3 |
| cVar3 | (register, 0x4040, 1) | ? | — | 2098 | 2099 | 1 |
| cVar3 | (register, 0x4040, 1) | ? | — | 2096 | 2098 | 2 |
| cVar3 | (register, 0x4040, 1) | ? | — | 2096 | 2097 | 1 |
| id | (register, 0x4000, 1) | ? | — | 2483 | 2521 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Header | char * | 1 |
| column | typedef uint8 uchar | 1 |
| Item2 | char * | 1 |
| Item1 | char * | 1 |
| Item4 | char * | 1 |
| Item3 | char * | 1 |
| Item6 | char * | 1 |
| Item5 | char * | 1 |
| Item8 | char * | 1 |
| Item7 | char * | 1 |
| Item10 | char * | 1 |
| Item9 | char * | 1 |
| Item12 | char * | 1 |
| Item11 | char * | 1 |
| id | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x622fc4 | PTRADD@0x622fcc, INT_ADD@0x622fe4 |
| cVar3 | (register, 0x4040, 1) | 0x622fc4 | INT_ADD@0x622fc8 |
| cVar3 | (register, 0x4040, 1) | 0x622fe4 | MULTIEQUAL@0x622fc4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 161

## Decompiler AST

Nodes: 998 | Edges: 997

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x622c48 | — |
| block_1 | BlockNode | B1 | 0x622cac | — |
| block_2 | BlockNode | B2 | 0x622ca0 | — |
| block_3 | BlockNode | B3 | 0x622cb0 | — |
| block_4 | BlockNode | B4 | 0x622cd0 | — |
| block_5 | BlockNode | B5 | 0x622cc4 | — |
| block_6 | BlockNode | B6 | 0x622cd4 | — |
| block_7 | BlockNode | B7 | 0x622cf4 | — |
| block_8 | BlockNode | B8 | 0x622ce8 | — |
| block_9 | BlockNode | B9 | 0x622cf8 | — |
| block_10 | BlockNode | B10 | 0x622d18 | — |
| block_11 | BlockNode | B11 | 0x622d0c | — |
| block_12 | BlockNode | B12 | 0x622d1c | — |
| block_13 | BlockNode | B13 | 0x622d3c | — |
| block_14 | BlockNode | B14 | 0x622d30 | — |
| block_15 | BlockNode | B15 | 0x622d40 | — |
| block_16 | BlockNode | B16 | 0x622d64 | — |
| block_17 | BlockNode | B17 | 0x622d58 | — |
| block_18 | BlockNode | B18 | 0x622d68 | — |
| block_19 | BlockNode | B19 | 0x622d8c | — |
| block_20 | BlockNode | B20 | 0x622d80 | — |
| block_21 | BlockNode | B21 | 0x622d90 | — |
| block_22 | BlockNode | B22 | 0x622db4 | — |
| block_23 | BlockNode | B23 | 0x622da8 | — |
| block_24 | BlockNode | B24 | 0x622db8 | — |
| block_25 | BlockNode | B25 | 0x622ddc | — |
| block_26 | BlockNode | B26 | 0x622dd0 | — |
| block_27 | BlockNode | B27 | 0x622de0 | — |
| block_28 | BlockNode | B28 | 0x622e04 | — |
| block_29 | BlockNode | B29 | 0x622df8 | — |
| block_30 | BlockNode | B30 | 0x622e08 | — |
| block_31 | BlockNode | B31 | 0x622e2c | — |
| block_32 | BlockNode | B32 | 0x622e20 | — |
| block_33 | BlockNode | B33 | 0x622e30 | — |
| block_34 | BlockNode | B34 | 0x622e54 | — |
| block_35 | BlockNode | B35 | 0x622e48 | — |
| block_36 | BlockNode | B36 | 0x622e58 | — |
| block_37 | BlockNode | B37 | 0x622e78 | — |
| block_38 | BlockNode | B38 | 0x622e6c | — |
| block_39 | BlockNode | B39 | 0x622e7c | — |
| block_40 | BlockNode | B40 | 0x622fb4 | — |
| block_41 | BlockNode | B41 | 0x622fc4 | — |
| block_42 | BlockNode | B42 | 0x622fd4 | — |
| block_43 | BlockNode | B43 | 0x622fe4 | — |
| block_44 | BlockNode | B44 | 0x622ff0 | — |
| stmt_0 | StmtNode | assignment | 0x622c48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x622c48 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x622c48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x622c48 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x622c48 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x622c48 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x622c48 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x622c48 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x622c48 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x622c48 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x622c48 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x622c48 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x622c48 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x622c48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x622c48 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x622c48 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x622c48 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x622c48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x622c48 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x622c48 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x622c48 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x622c48 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x622c48 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x622c48 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x622c48 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x622c48 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x622c48 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x622c48 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x622c48 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x622c48 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x622c48 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x622c48 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x622c48 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x622c48 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x622c48 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x622c48 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x622c48 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x622c48 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x622c48 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x622c48 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x622c48 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x622c48 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x622c48 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x622c48 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x622c48 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x622c48 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x622c48 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x622c48 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x622c48 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x622c48 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x622c48 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x622c48 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x622c48 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x622c48 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x622c48 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x622c48 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x622c48 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x622c48 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x622c48 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x622c48 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x622c48 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x622c48 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x622c48 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x622c48 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x622c48 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x622c48 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x622c48 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x622c48 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x622c48 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x622c48 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x622c48 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x622c48 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x622c48 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x622c48 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x622c48 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x622c48 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_152 | StmtNode | load | 0x622c78 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x622c78 | 77 |
| expr_155 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x622c78 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x622c98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x3a4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x622c98 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000309, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_162 | StmtNode | assignment | 0x622c9c | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x622c9c | 82 |
| expr_165 | ExprNode | None (ram, 0x622cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x622ca4 | 83 |
| expr_167 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000c81, 8), (register, 0x4010, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x622ca4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c81, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x622ca8 | 85 |
| expr_171 | ExprNode | None (ram, 0x622cb0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x622cac | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000af9, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x622cac | 87 |
| expr_175 | ExprNode | (unique, 0x10000af9, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x622cb0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x622cb0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x622cb0 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x622cbc | 91 |
| expr_183 | ExprNode | (unique, 0x10000329, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x622cbc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000329, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_186 | StmtNode | assignment | 0x622cc0 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x622cc0 | 94 |
| expr_189 | ExprNode | None (ram, 0x622cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x622cc8 | 95 |
| expr_191 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000c89, 8), (register, 0x4018, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x622cc8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000c89, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x622ccc | 97 |
| expr_195 | ExprNode | None (ram, 0x622cd4, 1) | — | — |
| stmt_196 | StmtNode | store | 0x622cd0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c79, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x622cd0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000b01, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x622cd0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000c79, 8) (unique, 0x10000b01, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x622cd4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x622cd4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x622cd4 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000099, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x622ce0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000349, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x622ce0 | 105 |
| expr_211 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x10000349, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x622ce0 | 106 |
| expr_213 | ExprNode | (unique, 0x100007d9, 8) (unique, 0x100007d1, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x622ce0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007d9, 8), (const, 0x1, 8), (const, 0xa, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x622ce4 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x622ce4 | 109 |
| expr_219 | ExprNode | None (ram, 0x622cf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x622cec | 110 |
| expr_221 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000c91, 8), (register, 0x4020, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x622cec | 111 |
| expr_223 | ExprNode | (unique, 0x10000c91, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x622cf0 | 112 |
| expr_225 | ExprNode | None (ram, 0x622cf8, 1) | — | — |
| stmt_226 | StmtNode | store | 0x622cf4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x622cf4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000b11, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x622cf8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x622cf8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x622cf8 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a1, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x622d04 | 118 |
| expr_237 | ExprNode | (unique, 0x10000369, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x622d04 | 119 |
| expr_239 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x10000369, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x622d04 | 120 |
| expr_241 | ExprNode | (unique, 0x100007f1, 8) (unique, 0x100007e9, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x622d04 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007f1, 8), (const, 0x2, 8), (const, 0xa, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x622d08 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x622d08 | 123 |
| expr_247 | ExprNode | None (ram, 0x622d18, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | call | 0x622d10 | 124 |
| expr_249 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000c99, 8), (register, 0x4028, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x622d10 | 125 |
| expr_251 | ExprNode | (unique, 0x10000c99, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x622d14 | 126 |
| expr_253 | ExprNode | None (ram, 0x622d1c, 1) | — | — |
| stmt_254 | StmtNode | store | 0x622d18 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b21, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x622d18 | 128 |
| expr_257 | ExprNode | (unique, 0x10000b21, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x622d1c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x622d1c | 130 |
| expr_261 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x622d1c | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a9, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x622d28 | 132 |
| expr_265 | ExprNode | (unique, 0x10000389, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x622d28 | 133 |
| expr_267 | ExprNode | (unique, 0x10000801, 8) (unique, 0x10000389, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x622d28 | 134 |
| expr_269 | ExprNode | (unique, 0x10000809, 8) (unique, 0x10000801, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x622d28 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000809, 8), (const, 0x3, 8), (const, 0xa, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x622d2c | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x622d2c | 137 |
| expr_275 | ExprNode | None (ram, 0x622d3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x622d34 | 138 |
| expr_277 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000ca1, 8), (register, 0x4030, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x622d34 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ca1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x622d38 | 140 |
| expr_281 | ExprNode | None (ram, 0x622d40, 1) | — | — |
| stmt_282 | StmtNode | store | 0x622d3c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b31, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x622d3c | 142 |
| expr_285 | ExprNode | (unique, 0x10000b31, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x622d40 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x622d40 | 144 |
| expr_289 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x622d40 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x622d50 | 146 |
| expr_293 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x622d50 | 147 |
| expr_295 | ExprNode | (unique, 0x10000819, 8) (unique, 0x100003a9, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x622d50 | 148 |
| expr_297 | ExprNode | (unique, 0x10000821, 8) (unique, 0x10000819, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x622d50 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000821, 8), (const, 0x4, 8), (const, 0xa, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x622d54 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x622d54 | 151 |
| expr_303 | ExprNode | None (ram, 0x622d64, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | call | 0x622d5c | 152 |
| expr_305 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000ca9, 8), (register, 0x4038, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x622d5c | 153 |
| expr_307 | ExprNode | (unique, 0x10000ca9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x622d60 | 154 |
| expr_309 | ExprNode | None (ram, 0x622d68, 1) | — | — |
| stmt_310 | StmtNode | store | 0x622d64 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b41, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x622d64 | 156 |
| expr_313 | ExprNode | (unique, 0x10000b41, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x622d68 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x622d68 | 158 |
| expr_317 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x622d68 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x622d78 | 160 |
| expr_321 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x622d78 | 161 |
| expr_323 | ExprNode | (unique, 0x10000831, 8) (unique, 0x100003c9, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x622d78 | 162 |
| expr_325 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000831, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x622d78 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000839, 8), (const, 0x5, 8), (const, 0xa, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x622d7c | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x622d7c | 165 |
| expr_331 | ExprNode | None (ram, 0x622d8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | call | 0x622d84 | 166 |
| expr_333 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000cb1, 8), (stack, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x622d84 | 167 |
| expr_335 | ExprNode | (unique, 0x10000cb1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x622d88 | 168 |
| expr_337 | ExprNode | None (ram, 0x622d90, 1) | — | — |
| stmt_338 | StmtNode | store | 0x622d8c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b51, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x622d8c | 170 |
| expr_341 | ExprNode | (unique, 0x10000b51, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x622d90 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x622d90 | 172 |
| expr_345 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x622d90 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x622da0 | 174 |
| expr_349 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x622da0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000849, 8) (unique, 0x100003e9, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x622da0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000851, 8) (unique, 0x10000849, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x622da0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000851, 8), (const, 0x6, 8), (const, 0xa, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x622da4 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x622da4 | 179 |
| expr_359 | ExprNode | None (ram, 0x622db4, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | call | 0x622dac | 180 |
| expr_361 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000cb9, 8), (stack, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x622dac | 181 |
| expr_363 | ExprNode | (unique, 0x10000cb9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x622db0 | 182 |
| expr_365 | ExprNode | None (ram, 0x622db8, 1) | — | — |
| stmt_366 | StmtNode | store | 0x622db4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x622db4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b61, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | load | 0x622db8 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x622db8 | 186 |
| expr_373 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x622db8 | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c9, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x622dc8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000409, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x622dc8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000861, 8) (unique, 0x10000409, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x622dc8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000869, 8) (unique, 0x10000861, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x622dc8 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000869, 8), (const, 0x7, 8), (const, 0xa, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x622dcc | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (stack, 0x10, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x622dcc | 193 |
| expr_387 | ExprNode | None (ram, 0x622ddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | call | 0x622dd4 | 194 |
| expr_389 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000cc1, 8), (stack, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x622dd4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000cc1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x622dd8 | 196 |
| expr_393 | ExprNode | None (ram, 0x622de0, 1) | — | — |
| stmt_394 | StmtNode | store | 0x622ddc | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x622ddc | 198 |
| expr_397 | ExprNode | (unique, 0x10000b71, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x622de0 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x622de0 | 200 |
| expr_401 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x622de0 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x622df0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000429, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x622df0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000879, 8) (unique, 0x10000429, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x622df0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000879, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x622df0 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000881, 8), (const, 0x8, 8), (const, 0xa, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x622df4 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (stack, 0x18, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x622df4 | 207 |
| expr_415 | ExprNode | None (ram, 0x622e04, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | call | 0x622dfc | 208 |
| expr_417 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000cc9, 8), (stack, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x622dfc | 209 |
| expr_419 | ExprNode | (unique, 0x10000cc9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x622e00 | 210 |
| expr_421 | ExprNode | None (ram, 0x622e08, 1) | — | — |
| stmt_422 | StmtNode | store | 0x622e04 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b81, 8), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x622e04 | 212 |
| expr_425 | ExprNode | (unique, 0x10000b81, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | load | 0x622e08 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x622e08 | 214 |
| expr_429 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x622e08 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x622e18 | 216 |
| expr_433 | ExprNode | (unique, 0x10000449, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x622e18 | 217 |
| expr_435 | ExprNode | (unique, 0x10000891, 8) (unique, 0x10000449, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x622e18 | 218 |
| expr_437 | ExprNode | (unique, 0x10000899, 8) (unique, 0x10000891, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x622e18 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000899, 8), (const, 0x9, 8), (const, 0xa, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x622e1c | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (stack, 0x20, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x622e1c | 221 |
| expr_443 | ExprNode | None (ram, 0x622e2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | call | 0x622e24 | 222 |
| expr_445 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000cd1, 8), (stack, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x622e24 | 223 |
| expr_447 | ExprNode | (unique, 0x10000cd1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x622e28 | 224 |
| expr_449 | ExprNode | None (ram, 0x622e30, 1) | — | — |
| stmt_450 | StmtNode | store | 0x622e2c | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b91, 8), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x622e2c | 226 |
| expr_453 | ExprNode | (unique, 0x10000b91, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 5 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 6 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 7 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 8 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 9 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 10 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 11 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 12 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 13 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 14 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 15 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 16 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 17 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 18 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 19 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 20 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 21 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 22 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 23 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 24 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 25 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 26 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 27 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 28 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 29 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 30 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 31 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 32 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 33 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 34 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 35 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 36 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 37 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 38 | 0x622c48 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 39 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 40 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 41 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 42 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 43 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 44 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 45 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 46 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 47 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 48 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 49 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 50 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 51 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 52 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 53 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 54 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 55 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 56 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 57 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 58 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 59 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 60 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 61 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 62 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 63 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 64 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 65 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 66 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 67 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 68 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 69 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 70 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 71 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 72 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 73 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 74 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 75 | 0x622c48 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 76 | 0x622c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x622c78 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 78 | 0x622c78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x622c98 | (unique, 0x10000309, 8) = ptrsub((register, 0x4040, 8), (const, 0x3a4, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x3a4, 8) | inferred |
| 80 | 0x622c98 | (unique, 0x23700, 8) = ptradd((unique, 0x10000309, 8), (register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000309, 8), (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 81 | 0x622c9c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 82 | 0x622c9c | if ((unique, 0x31600, 1)) goto (ram, 0x622cac, 1) |  | (ram, 0x622cac, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x622ca4 | (ram, 0x32b850, 8)((unique, 0x10000c81, 8), (register, 0x4010, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000c81, 8), (register, 0x4010, 8) | inferred |
| 84 | 0x622ca4 | (unique, 0x10000c81, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c81, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x622ca8 | branch((ram, 0x622cb0, 1)) |  | (ram, 0x622cb0, 1) | inferred |
| 86 | 0x622cac | *((unique, 0x10000af9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000af9, 8), (const, 0x0, 1) | exact |
| 87 | 0x622cac | (unique, 0x10000af9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000af9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 88 | 0x622cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x622cb0 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 90 | 0x622cb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x622cbc | (unique, 0x10000329, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 92 | 0x622cbc | (unique, 0x23700, 8) = ptradd((unique, 0x10000329, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (unique, 0x10000329, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 93 | 0x622cc0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 94 | 0x622cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x622cd0, 1) |  | (ram, 0x622cd0, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x622cc8 | (ram, 0x32b850, 8)((unique, 0x10000c89, 8), (register, 0x4018, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000c89, 8), (register, 0x4018, 8) | inferred |
| 96 | 0x622cc8 | (unique, 0x10000c89, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c89, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x622ccc | branch((ram, 0x622cd4, 1)) |  | (ram, 0x622cd4, 1) | inferred |
| 98 | 0x622cd0 | *((unique, 0x10000c79, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c79, 8), (const, 0x0, 1) | exact |
| 99 | 0x622cd0 | (unique, 0x10000b01, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b01, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 100 | 0x622cd0 | (unique, 0x10000c79, 8) = ptrsub((unique, 0x10000b01, 8), (const, 0x0, 8)) | (unique, 0x10000c79, 8) | (unique, 0x10000b01, 8), (const, 0x0, 8) | inferred |
| 101 | 0x622cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x622cd4 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 103 | 0x622cd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000099, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x622ce0 | (unique, 0x10000349, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000349, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 105 | 0x622ce0 | (unique, 0x100007d1, 8) = ptradd((unique, 0x10000349, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000349, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 106 | 0x622ce0 | (unique, 0x100007d9, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x100007d1, 8), (const, 0x0, 8) | inferred |
| 107 | 0x622ce0 | (unique, 0x23700, 8) = ptradd((unique, 0x100007d9, 8), (const, 0x1, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d9, 8), (const, 0x1, 8), (const, 0xa, 8) | inferred |
| 108 | 0x622ce4 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 109 | 0x622ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x622cf4, 1) |  | (ram, 0x622cf4, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x622cec | (ram, 0x32b850, 8)((unique, 0x10000c91, 8), (register, 0x4020, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000c91, 8), (register, 0x4020, 8) | inferred |
| 111 | 0x622cec | (unique, 0x10000c91, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c91, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 112 | 0x622cf0 | branch((ram, 0x622cf8, 1)) |  | (ram, 0x622cf8, 1) | inferred |
| 113 | 0x622cf4 | *((unique, 0x10000b11, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x0, 1) | exact |
| 114 | 0x622cf4 | (unique, 0x10000b11, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 115 | 0x622cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x622cf8 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 117 | 0x622cf8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 118 | 0x622d04 | (unique, 0x10000369, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 119 | 0x622d04 | (unique, 0x100007e9, 8) = ptradd((unique, 0x10000369, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100007e9, 8) | (unique, 0x10000369, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 120 | 0x622d04 | (unique, 0x100007f1, 8) = ptrsub((unique, 0x100007e9, 8), (const, 0x0, 8)) | (unique, 0x100007f1, 8) | (unique, 0x100007e9, 8), (const, 0x0, 8) | inferred |
| 121 | 0x622d04 | (unique, 0x23700, 8) = ptradd((unique, 0x100007f1, 8), (const, 0x2, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f1, 8), (const, 0x2, 8), (const, 0xa, 8) | inferred |
| 122 | 0x622d08 | (unique, 0x31600, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 123 | 0x622d08 | if ((unique, 0x31600, 1)) goto (ram, 0x622d18, 1) |  | (ram, 0x622d18, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x622d10 | (ram, 0x32b850, 8)((unique, 0x10000c99, 8), (register, 0x4028, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000c99, 8), (register, 0x4028, 8) | inferred |
| 125 | 0x622d10 | (unique, 0x10000c99, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c99, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 126 | 0x622d14 | branch((ram, 0x622d1c, 1)) |  | (ram, 0x622d1c, 1) | inferred |
| 127 | 0x622d18 | *((unique, 0x10000b21, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b21, 8), (const, 0x0, 1) | exact |
| 128 | 0x622d18 | (unique, 0x10000b21, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b21, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 129 | 0x622d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x622d1c | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 131 | 0x622d1c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 132 | 0x622d28 | (unique, 0x10000389, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000389, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 133 | 0x622d28 | (unique, 0x10000801, 8) = ptradd((unique, 0x10000389, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000801, 8) | (unique, 0x10000389, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 134 | 0x622d28 | (unique, 0x10000809, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000801, 8), (const, 0x0, 8) | inferred |
| 135 | 0x622d28 | (unique, 0x23700, 8) = ptradd((unique, 0x10000809, 8), (const, 0x3, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000809, 8), (const, 0x3, 8), (const, 0xa, 8) | inferred |
| 136 | 0x622d2c | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 137 | 0x622d2c | if ((unique, 0x31600, 1)) goto (ram, 0x622d3c, 1) |  | (ram, 0x622d3c, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x622d34 | (ram, 0x32b850, 8)((unique, 0x10000ca1, 8), (register, 0x4030, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000ca1, 8), (register, 0x4030, 8) | inferred |
| 139 | 0x622d34 | (unique, 0x10000ca1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ca1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 140 | 0x622d38 | branch((ram, 0x622d40, 1)) |  | (ram, 0x622d40, 1) | inferred |
| 141 | 0x622d3c | *((unique, 0x10000b31, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b31, 8), (const, 0x0, 1) | exact |
| 142 | 0x622d3c | (unique, 0x10000b31, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b31, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 143 | 0x622d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x622d40 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 145 | 0x622d40 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 146 | 0x622d50 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x100003a9, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 147 | 0x622d50 | (unique, 0x10000819, 8) = ptradd((unique, 0x100003a9, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000819, 8) | (unique, 0x100003a9, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 148 | 0x622d50 | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000819, 8), (const, 0x0, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (const, 0x0, 8) | inferred |
| 149 | 0x622d50 | (unique, 0x23700, 8) = ptradd((unique, 0x10000821, 8), (const, 0x4, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000821, 8), (const, 0x4, 8), (const, 0xa, 8) | inferred |
| 150 | 0x622d54 | (unique, 0x31600, 1) = int_equal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 151 | 0x622d54 | if ((unique, 0x31600, 1)) goto (ram, 0x622d64, 1) |  | (ram, 0x622d64, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x622d5c | (ram, 0x32b850, 8)((unique, 0x10000ca9, 8), (register, 0x4038, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000ca9, 8), (register, 0x4038, 8) | inferred |
| 153 | 0x622d5c | (unique, 0x10000ca9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ca9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 154 | 0x622d60 | branch((ram, 0x622d68, 1)) |  | (ram, 0x622d68, 1) | inferred |
| 155 | 0x622d64 | *((unique, 0x10000b41, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b41, 8), (const, 0x0, 1) | exact |
| 156 | 0x622d64 | (unique, 0x10000b41, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b41, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 157 | 0x622d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x622d68 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 159 | 0x622d68 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 160 | 0x622d78 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x100003c9, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 161 | 0x622d78 | (unique, 0x10000831, 8) = ptradd((unique, 0x100003c9, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000831, 8) | (unique, 0x100003c9, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 162 | 0x622d78 | (unique, 0x10000839, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000831, 8), (const, 0x0, 8) | inferred |
| 163 | 0x622d78 | (unique, 0x23700, 8) = ptradd((unique, 0x10000839, 8), (const, 0x5, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000839, 8), (const, 0x5, 8), (const, 0xa, 8) | inferred |
| 164 | 0x622d7c | (unique, 0x31600, 1) = int_equal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 165 | 0x622d7c | if ((unique, 0x31600, 1)) goto (ram, 0x622d8c, 1) |  | (ram, 0x622d8c, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x622d84 | (ram, 0x32b850, 8)((unique, 0x10000cb1, 8), (stack, 0x0, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000cb1, 8), (stack, 0x0, 8) | inferred |
| 167 | 0x622d84 | (unique, 0x10000cb1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cb1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 168 | 0x622d88 | branch((ram, 0x622d90, 1)) |  | (ram, 0x622d90, 1) | inferred |
| 169 | 0x622d8c | *((unique, 0x10000b51, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b51, 8), (const, 0x0, 1) | exact |
| 170 | 0x622d8c | (unique, 0x10000b51, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b51, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 171 | 0x622d90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x622d90 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 173 | 0x622d90 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 174 | 0x622da0 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x100003e9, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 175 | 0x622da0 | (unique, 0x10000849, 8) = ptradd((unique, 0x100003e9, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000849, 8) | (unique, 0x100003e9, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 176 | 0x622da0 | (unique, 0x10000851, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000849, 8), (const, 0x0, 8) | inferred |
| 177 | 0x622da0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000851, 8), (const, 0x6, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000851, 8), (const, 0x6, 8), (const, 0xa, 8) | inferred |
| 178 | 0x622da4 | (unique, 0x31600, 1) = int_equal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 179 | 0x622da4 | if ((unique, 0x31600, 1)) goto (ram, 0x622db4, 1) |  | (ram, 0x622db4, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x622dac | (ram, 0x32b850, 8)((unique, 0x10000cb9, 8), (stack, 0x8, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000cb9, 8), (stack, 0x8, 8) | inferred |
| 181 | 0x622dac | (unique, 0x10000cb9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cb9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 182 | 0x622db0 | branch((ram, 0x622db8, 1)) |  | (ram, 0x622db8, 1) | inferred |
| 183 | 0x622db4 | *((unique, 0x10000b61, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x0, 1) | exact |
| 184 | 0x622db4 | (unique, 0x10000b61, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b61, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 185 | 0x622db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 186 | 0x622db8 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 187 | 0x622db8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 188 | 0x622dc8 | (unique, 0x10000409, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000409, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 189 | 0x622dc8 | (unique, 0x10000861, 8) = ptradd((unique, 0x10000409, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000409, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 190 | 0x622dc8 | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000861, 8), (const, 0x0, 8) | inferred |
| 191 | 0x622dc8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000869, 8), (const, 0x7, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000869, 8), (const, 0x7, 8), (const, 0xa, 8) | inferred |
| 192 | 0x622dcc | (unique, 0x31600, 1) = int_equal((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 193 | 0x622dcc | if ((unique, 0x31600, 1)) goto (ram, 0x622ddc, 1) |  | (ram, 0x622ddc, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x622dd4 | (ram, 0x32b850, 8)((unique, 0x10000cc1, 8), (stack, 0x10, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000cc1, 8), (stack, 0x10, 8) | inferred |
| 195 | 0x622dd4 | (unique, 0x10000cc1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cc1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 196 | 0x622dd8 | branch((ram, 0x622de0, 1)) |  | (ram, 0x622de0, 1) | inferred |
| 197 | 0x622ddc | *((unique, 0x10000b71, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 1) | exact |
| 198 | 0x622ddc | (unique, 0x10000b71, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b71, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 199 | 0x622de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 200 | 0x622de0 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 201 | 0x622de0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 202 | 0x622df0 | (unique, 0x10000429, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000429, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 203 | 0x622df0 | (unique, 0x10000879, 8) = ptradd((unique, 0x10000429, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000429, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 204 | 0x622df0 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x0, 8) | inferred |
| 205 | 0x622df0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000881, 8), (const, 0x8, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000881, 8), (const, 0x8, 8), (const, 0xa, 8) | inferred |
| 206 | 0x622df4 | (unique, 0x31600, 1) = int_equal((stack, 0x18, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x18, 8), (const, 0x0, 8) | inferred |
| 207 | 0x622df4 | if ((unique, 0x31600, 1)) goto (ram, 0x622e04, 1) |  | (ram, 0x622e04, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x622dfc | (ram, 0x32b850, 8)((unique, 0x10000cc9, 8), (stack, 0x18, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000cc9, 8), (stack, 0x18, 8) | inferred |
| 209 | 0x622dfc | (unique, 0x10000cc9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cc9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 210 | 0x622e00 | branch((ram, 0x622e08, 1)) |  | (ram, 0x622e08, 1) | inferred |
| 211 | 0x622e04 | *((unique, 0x10000b81, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b81, 8), (const, 0x0, 1) | exact |
| 212 | 0x622e04 | (unique, 0x10000b81, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b81, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 213 | 0x622e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 214 | 0x622e08 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 215 | 0x622e08 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 216 | 0x622e18 | (unique, 0x10000449, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 217 | 0x622e18 | (unique, 0x10000891, 8) = ptradd((unique, 0x10000449, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000449, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 218 | 0x622e18 | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000891, 8), (const, 0x0, 8) | inferred |
| 219 | 0x622e18 | (unique, 0x23700, 8) = ptradd((unique, 0x10000899, 8), (const, 0x9, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x10000899, 8), (const, 0x9, 8), (const, 0xa, 8) | inferred |
| 220 | 0x622e1c | (unique, 0x31600, 1) = int_equal((stack, 0x20, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x20, 8), (const, 0x0, 8) | inferred |
| 221 | 0x622e1c | if ((unique, 0x31600, 1)) goto (ram, 0x622e2c, 1) |  | (ram, 0x622e2c, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x622e24 | (ram, 0x32b850, 8)((unique, 0x10000cd1, 8), (stack, 0x20, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000cd1, 8), (stack, 0x20, 8) | inferred |
| 223 | 0x622e24 | (unique, 0x10000cd1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cd1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 224 | 0x622e28 | branch((ram, 0x622e30, 1)) |  | (ram, 0x622e30, 1) | inferred |
| 225 | 0x622e2c | *((unique, 0x10000b91, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b91, 8), (const, 0x0, 1) | exact |
| 226 | 0x622e2c | (unique, 0x10000b91, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000b91, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 227 | 0x622e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x622e30 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 229 | 0x622e30 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 230 | 0x622e40 | (unique, 0x10000469, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000469, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 231 | 0x622e40 | (unique, 0x100008a9, 8) = ptradd((unique, 0x10000469, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100008a9, 8) | (unique, 0x10000469, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 232 | 0x622e40 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100008a9, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100008a9, 8), (const, 0x0, 8) | inferred |
| 233 | 0x622e40 | (unique, 0x23700, 8) = ptradd((unique, 0x100008b1, 8), (const, 0xa, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b1, 8), (const, 0xa, 8), (const, 0xa, 8) | inferred |
| 234 | 0x622e44 | (unique, 0x31600, 1) = int_equal((stack, 0x28, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x28, 8), (const, 0x0, 8) | inferred |
| 235 | 0x622e44 | if ((unique, 0x31600, 1)) goto (ram, 0x622e54, 1) |  | (ram, 0x622e54, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x622e4c | (ram, 0x32b850, 8)((unique, 0x10000cd9, 8), (stack, 0x28, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000cd9, 8), (stack, 0x28, 8) | inferred |
| 237 | 0x622e4c | (unique, 0x10000cd9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000cd9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 238 | 0x622e50 | branch((ram, 0x622e58, 1)) |  | (ram, 0x622e58, 1) | inferred |
| 239 | 0x622e54 | *((unique, 0x10000ba1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ba1, 8), (const, 0x0, 1) | exact |
| 240 | 0x622e54 | (unique, 0x10000ba1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000ba1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 241 | 0x622e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 242 | 0x622e58 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 243 | 0x622e58 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 244 | 0x622e64 | (unique, 0x10000489, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000489, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 245 | 0x622e64 | (unique, 0x100008c1, 8) = ptradd((unique, 0x10000489, 8), (register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000489, 8), (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 246 | 0x622e64 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (unique, 0x100008c1, 8), (const, 0x0, 8) | inferred |
| 247 | 0x622e64 | (unique, 0x23700, 8) = ptradd((unique, 0x100008c9, 8), (const, 0xb, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c9, 8), (const, 0xb, 8), (const, 0xa, 8) | inferred |
| 248 | 0x622e68 | (unique, 0x31600, 1) = int_equal((stack, 0x30, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x30, 8), (const, 0x0, 8) | inferred |
| 249 | 0x622e68 | if ((unique, 0x31600, 1)) goto (ram, 0x622e78, 1) |  | (ram, 0x622e78, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x622e70 | (ram, 0x32b850, 8)((unique, 0x10000ce1, 8), (stack, 0x30, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000ce1, 8), (stack, 0x30, 8) | inferred |
| 251 | 0x622e70 | (unique, 0x10000ce1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ce1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 252 | 0x622e74 | branch((ram, 0x622e7c, 1)) |  | (ram, 0x622e7c, 1) | inferred |
| 253 | 0x622e78 | *((unique, 0x10000bb1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bb1, 8), (const, 0x0, 1) | exact |
| 254 | 0x622e78 | (unique, 0x10000bb1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 255 | 0x622e80 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x622e80 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 257 | 0x622e80 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 258 | 0x622e94 | *((unique, 0x10000bb9, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bb9, 8), (const, 0xffffffff, 4) | exact |
| 259 | 0x622e94 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100004a9, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 260 | 0x622e94 | (unique, 0xc000, 8) = ptradd((unique, 0x100004a9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 261 | 0x622e94 | (unique, 0x10000bb9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bb9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x622e98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 263 | 0x622e98 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 264 | 0x622e98 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 265 | 0x622ea0 | *((unique, 0x10000bc1, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bc1, 8), (const, 0xffffffff, 4) | exact |
| 266 | 0x622ea0 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x100004c9, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 267 | 0x622ea0 | (unique, 0xc000, 8) = ptradd((unique, 0x100004c9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 268 | 0x622ea0 | (unique, 0x10000bc1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000bc1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x622ea4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x622ea4 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 271 | 0x622ea4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000101, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000101, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 272 | 0x622eac | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 273 | 0x622eac | (unique, 0x100004e9, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100004e9, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 274 | 0x622eac | (unique, 0x100008e9, 8) = ptradd((unique, 0x100004e9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100004e9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 275 | 0x622eac | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100008e9, 8), (const, 0x0, 8) | inferred |
| 276 | 0x622eac | (unique, 0xc000, 8) = ptradd((unique, 0x100008f1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 277 | 0x622eb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 278 | 0x622eb0 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 279 | 0x622eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000109, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 280 | 0x622eb8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 281 | 0x622eb8 | (unique, 0x10000509, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000509, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 282 | 0x622eb8 | (unique, 0x10000901, 8) = ptradd((unique, 0x10000509, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000509, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 283 | 0x622eb8 | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000901, 8), (const, 0x0, 8) | inferred |
| 284 | 0x622eb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000909, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000909, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 285 | 0x622ebc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x622ebc | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 287 | 0x622ebc | (unique, 0xe300, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000111, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 288 | 0x622ec4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 289 | 0x622ec4 | (unique, 0x10000529, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x10000529, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 290 | 0x622ec4 | (unique, 0x10000919, 8) = ptradd((unique, 0x10000529, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000529, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 291 | 0x622ec4 | (unique, 0x10000921, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0x10000919, 8), (const, 0x0, 8) | inferred |
| 292 | 0x622ec4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000921, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000921, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 293 | 0x622ec8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 294 | 0x622ec8 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 295 | 0x622ec8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 296 | 0x622ed0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 297 | 0x622ed0 | (unique, 0x10000549, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000549, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 298 | 0x622ed0 | (unique, 0x10000931, 8) = ptradd((unique, 0x10000549, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000549, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 299 | 0x622ed0 | (unique, 0x10000939, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x10000931, 8), (const, 0x0, 8) | inferred |
| 300 | 0x622ed0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000939, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000939, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 301 | 0x622ed4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x622ed4 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 303 | 0x622ed4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 304 | 0x622edc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 305 | 0x622edc | (unique, 0x10000569, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x10000569, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 306 | 0x622edc | (unique, 0x10000949, 8) = ptradd((unique, 0x10000569, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000569, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 307 | 0x622edc | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000949, 8), (const, 0x0, 8) | inferred |
| 308 | 0x622edc | (unique, 0xc000, 8) = ptradd((unique, 0x10000951, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000951, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 309 | 0x622ee0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 310 | 0x622ee0 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 311 | 0x622ee0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000129, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 312 | 0x622ee8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 313 | 0x622ee8 | (unique, 0x10000589, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000589, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 314 | 0x622ee8 | (unique, 0x10000961, 8) = ptradd((unique, 0x10000589, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000589, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 315 | 0x622ee8 | (unique, 0x10000969, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (unique, 0x10000961, 8), (const, 0x0, 8) | inferred |
| 316 | 0x622ee8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000969, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000969, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 317 | 0x622eec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x622eec | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 319 | 0x622eec | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 320 | 0x622ef4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 321 | 0x622ef4 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100005a9, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 322 | 0x622ef4 | (unique, 0x10000979, 8) = ptradd((unique, 0x100005a9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000979, 8) | (unique, 0x100005a9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 323 | 0x622ef4 | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000979, 8), (const, 0x0, 8) | inferred |
| 324 | 0x622ef4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000981, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000981, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 325 | 0x622ef8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 326 | 0x622ef8 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 327 | 0x622ef8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000139, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 328 | 0x622f00 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 329 | 0x622f00 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x100005c9, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 330 | 0x622f00 | (unique, 0x10000991, 8) = ptradd((unique, 0x100005c9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000991, 8) | (unique, 0x100005c9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 331 | 0x622f00 | (unique, 0x10000999, 8) = ptrsub((unique, 0x10000991, 8), (const, 0x0, 8)) | (unique, 0x10000999, 8) | (unique, 0x10000991, 8), (const, 0x0, 8) | inferred |
| 332 | 0x622f00 | (unique, 0xc000, 8) = ptradd((unique, 0x10000999, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000999, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 333 | 0x622f04 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 334 | 0x622f04 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 335 | 0x622f04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000141, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 336 | 0x622f0c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 337 | 0x622f0c | (unique, 0x100005e9, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100005e9, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 338 | 0x622f0c | (unique, 0x100009a9, 8) = ptradd((unique, 0x100005e9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100009a9, 8) | (unique, 0x100005e9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 339 | 0x622f0c | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100009a9, 8), (const, 0x0, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100009a9, 8), (const, 0x0, 8) | inferred |
| 340 | 0x622f0c | (unique, 0xc000, 8) = ptradd((unique, 0x100009b1, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b1, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 341 | 0x622f10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 342 | 0x622f10 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 343 | 0x622f10 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 344 | 0x622f18 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 345 | 0x622f18 | (unique, 0x10000609, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000609, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 346 | 0x622f18 | (unique, 0x100009c1, 8) = ptradd((unique, 0x10000609, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100009c1, 8) | (unique, 0x10000609, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 347 | 0x622f18 | (unique, 0x100009c9, 8) = ptrsub((unique, 0x100009c1, 8), (const, 0x0, 8)) | (unique, 0x100009c9, 8) | (unique, 0x100009c1, 8), (const, 0x0, 8) | inferred |
| 348 | 0x622f18 | (unique, 0xc000, 8) = ptradd((unique, 0x100009c9, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c9, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 349 | 0x622f1c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 350 | 0x622f1c | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 351 | 0x622f1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000151, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 352 | 0x622f24 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 353 | 0x622f24 | (unique, 0x10000629, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x10000629, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 354 | 0x622f24 | (unique, 0x100009d9, 8) = ptradd((unique, 0x10000629, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100009d9, 8) | (unique, 0x10000629, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 355 | 0x622f24 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x0, 8)) | (unique, 0x100009e1, 8) | (unique, 0x100009d9, 8), (const, 0x0, 8) | inferred |
| 356 | 0x622f24 | (unique, 0xc000, 8) = ptradd((unique, 0x100009e1, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e1, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 357 | 0x622f28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 358 | 0x622f28 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 359 | 0x622f28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 360 | 0x622f30 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 361 | 0x622f30 | (unique, 0x10000649, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000649, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 362 | 0x622f30 | (unique, 0x100009f1, 8) = ptradd((unique, 0x10000649, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100009f1, 8) | (unique, 0x10000649, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 363 | 0x622f30 | (unique, 0x100009f9, 8) = ptrsub((unique, 0x100009f1, 8), (const, 0x0, 8)) | (unique, 0x100009f9, 8) | (unique, 0x100009f1, 8), (const, 0x0, 8) | inferred |
| 364 | 0x622f30 | (unique, 0xc000, 8) = ptradd((unique, 0x100009f9, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f9, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 365 | 0x622f34 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 366 | 0x622f34 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 367 | 0x622f34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 368 | 0x622f3c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 369 | 0x622f3c | (unique, 0x10000669, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x10000669, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 370 | 0x622f3c | (unique, 0x10000a09, 8) = ptradd((unique, 0x10000669, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a09, 8) | (unique, 0x10000669, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 371 | 0x622f3c | (unique, 0x10000a11, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x0, 8)) | (unique, 0x10000a11, 8) | (unique, 0x10000a09, 8), (const, 0x0, 8) | inferred |
| 372 | 0x622f3c | (unique, 0xc000, 8) = ptradd((unique, 0x10000a11, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a11, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 373 | 0x622f40 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 374 | 0x622f40 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 375 | 0x622f40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 376 | 0x622f48 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 377 | 0x622f48 | (unique, 0x10000689, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000689, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 378 | 0x622f48 | (unique, 0x10000a21, 8) = ptradd((unique, 0x10000689, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a21, 8) | (unique, 0x10000689, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 379 | 0x622f48 | (unique, 0x10000a29, 8) = ptrsub((unique, 0x10000a21, 8), (const, 0x0, 8)) | (unique, 0x10000a29, 8) | (unique, 0x10000a21, 8), (const, 0x0, 8) | inferred |
| 380 | 0x622f48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a29, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a29, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 381 | 0x622f4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 382 | 0x622f4c | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 383 | 0x622f4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 384 | 0x622f54 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 385 | 0x622f54 | (unique, 0x100006a9, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100006a9, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 386 | 0x622f54 | (unique, 0x10000a39, 8) = ptradd((unique, 0x100006a9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a39, 8) | (unique, 0x100006a9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 387 | 0x622f54 | (unique, 0x10000a41, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000a39, 8), (const, 0x0, 8) | inferred |
| 388 | 0x622f54 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a41, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a41, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 389 | 0x622f58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 390 | 0x622f58 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 391 | 0x622f58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 392 | 0x622f60 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 393 | 0x622f60 | (unique, 0x100006c9, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x100006c9, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 394 | 0x622f60 | (unique, 0x10000a51, 8) = ptradd((unique, 0x100006c9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a51, 8) | (unique, 0x100006c9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 395 | 0x622f60 | (unique, 0x10000a59, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x0, 8)) | (unique, 0x10000a59, 8) | (unique, 0x10000a51, 8), (const, 0x0, 8) | inferred |
| 396 | 0x622f60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a59, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a59, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 397 | 0x622f64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 398 | 0x622f64 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 399 | 0x622f64 | (unique, 0xe300, 8) = ptradd((unique, 0x10000181, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 400 | 0x622f6c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 401 | 0x622f6c | (unique, 0x100006e9, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x100006e9, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 402 | 0x622f6c | (unique, 0x10000a69, 8) = ptradd((unique, 0x100006e9, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a69, 8) | (unique, 0x100006e9, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 403 | 0x622f6c | (unique, 0x10000a71, 8) = ptrsub((unique, 0x10000a69, 8), (const, 0x0, 8)) | (unique, 0x10000a71, 8) | (unique, 0x10000a69, 8), (const, 0x0, 8) | inferred |
| 404 | 0x622f6c | (unique, 0xc000, 8) = ptradd((unique, 0x10000a71, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a71, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 405 | 0x622f70 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 406 | 0x622f70 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 407 | 0x622f70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 408 | 0x622f78 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 409 | 0x622f78 | (unique, 0x10000709, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000709, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 410 | 0x622f78 | (unique, 0x10000a81, 8) = ptradd((unique, 0x10000709, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a81, 8) | (unique, 0x10000709, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 411 | 0x622f78 | (unique, 0x10000a89, 8) = ptrsub((unique, 0x10000a81, 8), (const, 0x0, 8)) | (unique, 0x10000a89, 8) | (unique, 0x10000a81, 8), (const, 0x0, 8) | inferred |
| 412 | 0x622f78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a89, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a89, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 413 | 0x622f7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 414 | 0x622f7c | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 415 | 0x622f7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000191, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 416 | 0x622f84 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 417 | 0x622f84 | (unique, 0x10000729, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x10000729, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 418 | 0x622f84 | (unique, 0x10000a99, 8) = ptradd((unique, 0x10000729, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000a99, 8) | (unique, 0x10000729, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 419 | 0x622f84 | (unique, 0x10000aa1, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x0, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x10000a99, 8), (const, 0x0, 8) | inferred |
| 420 | 0x622f84 | (unique, 0xc000, 8) = ptradd((unique, 0x10000aa1, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa1, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 421 | 0x622f88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x622f88 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 423 | 0x622f88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000199, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000199, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 424 | 0x622f90 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 425 | 0x622f90 | (unique, 0x10000749, 8) = ptrsub((register, 0x4058, 8), (const, 0x2e4, 8)) | (unique, 0x10000749, 8) | (register, 0x4058, 8), (const, 0x2e4, 8) | inferred |
| 426 | 0x622f90 | (unique, 0x10000ab1, 8) = ptradd((unique, 0x10000749, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000ab1, 8) | (unique, 0x10000749, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 427 | 0x622f90 | (unique, 0x10000ab9, 8) = ptrsub((unique, 0x10000ab1, 8), (const, 0x0, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x10000ab1, 8), (const, 0x0, 8) | inferred |
| 428 | 0x622f90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ab9, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab9, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 429 | 0x622f94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 430 | 0x622f94 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 431 | 0x622f94 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 432 | 0x622f9c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 433 | 0x622f9c | (unique, 0x10000769, 8) = ptrsub((register, 0x4058, 8), (const, 0x224, 8)) | (unique, 0x10000769, 8) | (register, 0x4058, 8), (const, 0x224, 8) | inferred |
| 434 | 0x622f9c | (unique, 0x10000ac9, 8) = ptradd((unique, 0x10000769, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x10000769, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 435 | 0x622f9c | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x10000ac9, 8), (const, 0x0, 8) | inferred |
| 436 | 0x622f9c | (unique, 0xc000, 8) = ptradd((unique, 0x10000ad1, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ad1, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 437 | 0x622fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 438 | 0x622fa0 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 439 | 0x622fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 440 | 0x622fac | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 441 | 0x622fac | (unique, 0x10000789, 8) = ptrsub((register, 0x4040, 8), (const, 0x2e4, 8)) | (unique, 0x10000789, 8) | (register, 0x4040, 8), (const, 0x2e4, 8) | inferred |
| 442 | 0x622fac | (unique, 0x10000ae1, 8) = ptradd((unique, 0x10000789, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x10000789, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 443 | 0x622fac | (unique, 0x10000ae9, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (unique, 0x10000ae1, 8), (const, 0x0, 8) | inferred |
| 444 | 0x622fac | (unique, 0xc000, 8) = ptradd((unique, 0x10000ae9, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae9, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 445 | 0x622fb0 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 446 | 0x622fb0 | if ((unique, 0x31300, 1)) goto (ram, 0x622ff0, 1) |  | (ram, 0x622ff0, 1), (unique, 0x31300, 1) | inferred |
| 447 | 0x622fb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 448 | 0x622fb4 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 449 | 0x622fb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 450 | 0x622fb8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 451 | 0x622fbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 452 | 0x622fbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3f6, 8) | inferred |
| 453 | 0x622fc0 | (register, 0x4048, 8) = copy((const, 0x41, 8)) | (register, 0x4048, 8) | (const, 0x41, 8) | inferred |
| 454 | 0x622fc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 455 | 0x622fc4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 456 | 0x622fc4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 457 | 0x622fc4 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 458 | 0x622fc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 459 | 0x622fc8 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 460 | 0x622fcc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 461 | 0x622fcc | (unique, 0x100007a1, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 462 | 0x622fcc | (unique, 0xe300, 8) = ptradd((unique, 0x100007a1, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a1, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 463 | 0x622fd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 464 | 0x622fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x622fe4, 1) |  | (ram, 0x622fe4, 1), (unique, 0x31500, 1) | inferred |
| 465 | 0x622fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 466 | 0x622fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 467 | 0x622fd8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (unique, 0x22f00, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x22f00, 1) | exact |
| 468 | 0x622fdc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 469 | 0x622fe0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 470 | 0x622fe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 471 | 0x622fe4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xa, 8) | exact |
| 472 | 0x622fe4 | (register, 0x4040, 1) = phi((unique, 0x22f00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x22f00, 1), (register, 0x4040, 1) | inferred |
| 473 | 0x622fe8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb9, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb9, 8) | inferred |
| 474 | 0x622fec | if ((register, 0x108, 1)) goto (ram, 0x622fc4, 1) |  | (ram, 0x622fc4, 1), (register, 0x108, 1) | inferred |
| 475 | 0x623008 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | Item6 | char * | parameter | 0 | 0 | 0 |
| 8 | Item7 | char * | parameter | 0 | 0 | 0 |
| 16 | Item8 | char * | parameter | 0 | 0 | 0 |
| 24 | Item9 | char * | parameter | 0 | 0 | 0 |
| 32 | Item10 | char * | parameter | 0 | 0 | 0 |
| 40 | Item11 | char * | parameter | 0 | 0 | 0 |
| 48 | Item12 | char * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x622c48\n0x622c9c"]
    BB1["Block 1\n0x622cac\n0x622cac"]
    BB2["Block 2\n0x622ca0\n0x622ca8"]
    BB3["Block 3\n0x622cb0\n0x622cc0"]
    BB4["Block 4\n0x622cd0\n0x622cd0"]
    BB5["Block 5\n0x622cc4\n0x622ccc"]
    BB6["Block 6\n0x622cd4\n0x622ce4"]
    BB7["Block 7\n0x622cf4\n0x622cf4"]
    BB8["Block 8\n0x622ce8\n0x622cf0"]
    BB9["Block 9\n0x622cf8\n0x622d08"]
    BB10["Block 10\n0x622d18\n0x622d18"]
    BB11["Block 11\n0x622d0c\n0x622d14"]
    BB12["Block 12\n0x622d1c\n0x622d2c"]
    BB13["Block 13\n0x622d3c\n0x622d3c"]
    BB14["Block 14\n0x622d30\n0x622d38"]
    BB15["Block 15\n0x622d40\n0x622d54"]
    BB16["Block 16\n0x622d64\n0x622d64"]
    BB17["Block 17\n0x622d58\n0x622d60"]
    BB18["Block 18\n0x622d68\n0x622d7c"]
    BB19["Block 19\n0x622d8c\n0x622d8c"]
    BB20["Block 20\n0x622d80\n0x622d88"]
    BB21["Block 21\n0x622d90\n0x622da4"]
    BB22["Block 22\n0x622db4\n0x622db4"]
    BB23["Block 23\n0x622da8\n0x622db0"]
    BB24["Block 24\n0x622db8\n0x622dcc"]
    BB25["Block 25\n0x622ddc\n0x622ddc"]
    BB26["Block 26\n0x622dd0\n0x622dd8"]
    BB27["Block 27\n0x622de0\n0x622df4"]
    BB28["Block 28\n0x622e04\n0x622e04"]
    BB29["Block 29\n0x622df8\n0x622e00"]
    BB30["Block 30\n0x622e08\n0x622e1c"]
    BB31["Block 31\n0x622e2c\n0x622e2c"]
    BB32["Block 32\n0x622e20\n0x622e28"]
    BB33["Block 33\n0x622e30\n0x622e44"]
    BB34["Block 34\n0x622e54\n0x622e54"]
    BB35["Block 35\n0x622e48\n0x622e50"]
    BB36["Block 36\n0x622e58\n0x622e68"]
    BB37["Block 37\n0x622e78\n0x622e78"]
    BB38["Block 38\n0x622e6c\n0x622e74"]
    BB39["Block 39\n0x622e7c\n0x622fb0"]
    BB40["Block 40\n0x622fb4\n0x622fc0"]
    BB41["Block 41\n0x622fc4\n0x622fd0"]
    BB42["Block 42\n0x622fd4\n0x622fe0"]
    BB43["Block 43\n0x622fe4\n0x622fec"]
    BB44["Block 44\n0x622ff0\n0x623008"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622c48 | 0x622c9c | 0 | 2 |
| 1 | 0x622cac | 0x622cac | 1 | 1 |
| 2 | 0x622ca0 | 0x622ca8 | 1 | 1 |
| 3 | 0x622cb0 | 0x622cc0 | 2 | 2 |
| 4 | 0x622cd0 | 0x622cd0 | 1 | 1 |
| 5 | 0x622cc4 | 0x622ccc | 1 | 1 |
| 6 | 0x622cd4 | 0x622ce4 | 2 | 2 |
| 7 | 0x622cf4 | 0x622cf4 | 1 | 1 |
| 8 | 0x622ce8 | 0x622cf0 | 1 | 1 |
| 9 | 0x622cf8 | 0x622d08 | 2 | 2 |
| 10 | 0x622d18 | 0x622d18 | 1 | 1 |
| 11 | 0x622d0c | 0x622d14 | 1 | 1 |
| 12 | 0x622d1c | 0x622d2c | 2 | 2 |
| 13 | 0x622d3c | 0x622d3c | 1 | 1 |
| 14 | 0x622d30 | 0x622d38 | 1 | 1 |
| 15 | 0x622d40 | 0x622d54 | 2 | 2 |
| 16 | 0x622d64 | 0x622d64 | 1 | 1 |
| 17 | 0x622d58 | 0x622d60 | 1 | 1 |
| 18 | 0x622d68 | 0x622d7c | 2 | 2 |
| 19 | 0x622d8c | 0x622d8c | 1 | 1 |
| 20 | 0x622d80 | 0x622d88 | 1 | 1 |
| 21 | 0x622d90 | 0x622da4 | 2 | 2 |
| 22 | 0x622db4 | 0x622db4 | 1 | 1 |
| 23 | 0x622da8 | 0x622db0 | 1 | 1 |
| 24 | 0x622db8 | 0x622dcc | 2 | 2 |
| 25 | 0x622ddc | 0x622ddc | 1 | 1 |
| 26 | 0x622dd0 | 0x622dd8 | 1 | 1 |
| 27 | 0x622de0 | 0x622df4 | 2 | 2 |
| 28 | 0x622e04 | 0x622e04 | 1 | 1 |
| 29 | 0x622df8 | 0x622e00 | 1 | 1 |
| 30 | 0x622e08 | 0x622e1c | 2 | 2 |
| 31 | 0x622e2c | 0x622e2c | 1 | 1 |
| 32 | 0x622e20 | 0x622e28 | 1 | 1 |
| 33 | 0x622e30 | 0x622e44 | 2 | 2 |
| 34 | 0x622e54 | 0x622e54 | 1 | 1 |
| 35 | 0x622e48 | 0x622e50 | 1 | 1 |
| 36 | 0x622e58 | 0x622e68 | 2 | 2 |
| 37 | 0x622e78 | 0x622e78 | 1 | 1 |
| 38 | 0x622e6c | 0x622e74 | 1 | 1 |
| 39 | 0x622e7c | 0x622fb0 | 2 | 2 |
| 40 | 0x622fb4 | 0x622fc0 | 1 | 1 |
| 41 | 0x622fc4 | 0x622fd0 | 2 | 2 |
| 42 | 0x622fd4 | 0x622fe0 | 1 | 1 |
| 43 | 0x622fe4 | 0x622fec | 2 | 2 |
| 44 | 0x622ff0 | 0x623008 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x622c48\n0x622c9f"]
    BB1["Block 1\n0x622ca0\n0x622cab"]
    BB2["Block 2\n0x622cac\n0x622caf"]
    BB3["Block 3\n0x622cb0\n0x622cc3"]
    BB4["Block 4\n0x622cc4\n0x622ccf"]
    BB5["Block 5\n0x622cd0\n0x622cd3"]
    BB6["Block 6\n0x622cd4\n0x622ce7"]
    BB7["Block 7\n0x622ce8\n0x622cf3"]
    BB8["Block 8\n0x622cf4\n0x622cf7"]
    BB9["Block 9\n0x622cf8\n0x622d0b"]
    BB10["Block 10\n0x622d0c\n0x622d17"]
    BB11["Block 11\n0x622d18\n0x622d1b"]
    BB12["Block 12\n0x622d1c\n0x622d2f"]
    BB13["Block 13\n0x622d30\n0x622d3b"]
    BB14["Block 14\n0x622d3c\n0x622d3f"]
    BB15["Block 15\n0x622d40\n0x622d57"]
    BB16["Block 16\n0x622d58\n0x622d63"]
    BB17["Block 17\n0x622d64\n0x622d67"]
    BB18["Block 18\n0x622d68\n0x622d7f"]
    BB19["Block 19\n0x622d80\n0x622d8b"]
    BB20["Block 20\n0x622d8c\n0x622d8f"]
    BB21["Block 21\n0x622d90\n0x622da7"]
    BB22["Block 22\n0x622da8\n0x622db3"]
    BB23["Block 23\n0x622db4\n0x622db7"]
    BB24["Block 24\n0x622db8\n0x622dcf"]
    BB25["Block 25\n0x622dd0\n0x622ddb"]
    BB26["Block 26\n0x622ddc\n0x622ddf"]
    BB27["Block 27\n0x622de0\n0x622df7"]
    BB28["Block 28\n0x622df8\n0x622e03"]
    BB29["Block 29\n0x622e04\n0x622e07"]
    BB30["Block 30\n0x622e08\n0x622e1f"]
    BB31["Block 31\n0x622e20\n0x622e2b"]
    BB32["Block 32\n0x622e2c\n0x622e2f"]
    BB33["Block 33\n0x622e30\n0x622e47"]
    BB34["Block 34\n0x622e48\n0x622e53"]
    BB35["Block 35\n0x622e54\n0x622e57"]
    BB36["Block 36\n0x622e58\n0x622e6b"]
    BB37["Block 37\n0x622e6c\n0x622e77"]
    BB38["Block 38\n0x622e78\n0x622e7b"]
    BB39["Block 39\n0x622e7c\n0x622fb3"]
    BB40["Block 40\n0x622fb4\n0x622fc3"]
    BB41["Block 41\n0x622fc4\n0x622fd3"]
    BB42["Block 42\n0x622fd4\n0x622fe3"]
    BB43["Block 43\n0x622fe4\n0x622fef"]
    BB44["Block 44\n0x622ff0\n0x62300b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x622c48 | 0x622c9f | 22 |
| 1 | 0x622ca0 | 0x622cab | 3 |
| 2 | 0x622cac | 0x622caf | 1 |
| 3 | 0x622cb0 | 0x622cc3 | 5 |
| 4 | 0x622cc4 | 0x622ccf | 3 |
| 5 | 0x622cd0 | 0x622cd3 | 1 |
| 6 | 0x622cd4 | 0x622ce7 | 5 |
| 7 | 0x622ce8 | 0x622cf3 | 3 |
| 8 | 0x622cf4 | 0x622cf7 | 1 |
| 9 | 0x622cf8 | 0x622d0b | 5 |
| 10 | 0x622d0c | 0x622d17 | 3 |
| 11 | 0x622d18 | 0x622d1b | 1 |
| 12 | 0x622d1c | 0x622d2f | 5 |
| 13 | 0x622d30 | 0x622d3b | 3 |
| 14 | 0x622d3c | 0x622d3f | 1 |
| 15 | 0x622d40 | 0x622d57 | 6 |
| 16 | 0x622d58 | 0x622d63 | 3 |
| 17 | 0x622d64 | 0x622d67 | 1 |
| 18 | 0x622d68 | 0x622d7f | 6 |
| 19 | 0x622d80 | 0x622d8b | 3 |
| 20 | 0x622d8c | 0x622d8f | 1 |
| 21 | 0x622d90 | 0x622da7 | 6 |
| 22 | 0x622da8 | 0x622db3 | 3 |
| 23 | 0x622db4 | 0x622db7 | 1 |
| 24 | 0x622db8 | 0x622dcf | 6 |
| 25 | 0x622dd0 | 0x622ddb | 3 |
| 26 | 0x622ddc | 0x622ddf | 1 |
| 27 | 0x622de0 | 0x622df7 | 6 |
| 28 | 0x622df8 | 0x622e03 | 3 |
| 29 | 0x622e04 | 0x622e07 | 1 |
| 30 | 0x622e08 | 0x622e1f | 6 |
| 31 | 0x622e20 | 0x622e2b | 3 |
| 32 | 0x622e2c | 0x622e2f | 1 |
| 33 | 0x622e30 | 0x622e47 | 6 |
| 34 | 0x622e48 | 0x622e53 | 3 |
| 35 | 0x622e54 | 0x622e57 | 1 |
| 36 | 0x622e58 | 0x622e6b | 5 |
| 37 | 0x622e6c | 0x622e77 | 3 |
| 38 | 0x622e78 | 0x622e7b | 1 |
| 39 | 0x622e7c | 0x622fb3 | 78 |
| 40 | 0x622fb4 | 0x622fc3 | 4 |
| 41 | 0x622fc4 | 0x622fd3 | 4 |
| 42 | 0x622fd4 | 0x622fe3 | 4 |
| 43 | 0x622fe4 | 0x622fef | 3 |
| 44 | 0x622ff0 | 0x62300b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 39 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Header | char * |
| parameter | column | typedef uint8 uchar |
| parameter | Item2 | char * |
| parameter | Item1 | char * |
| parameter | Item4 | char * |
| parameter | Item3 | char * |
| parameter | Item6 | char * |
| parameter | Item5 | char * |
| parameter | Item8 | char * |
| parameter | Item7 | char * |
| parameter | Item10 | char * |
| parameter | Item9 | char * |
| parameter | Item12 | char * |
| parameter | Item11 | char * |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000af9, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000c79, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b11, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b21, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b31, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b41, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b51, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b61, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b71, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b81, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000b91, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000ba1, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000bb1, 8) |
| global_write | addr: (unique, 0x10000bb9, 8) |
| global_write | addr: (unique, 0x10000bc1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    InsertMenu["InsertMenu"]
    InsertMenu_caller["InsertMenu"]
    InsertMenu_caller --> InsertMenu
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    InsertMenu -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InsertMenu` | `CMenuSystem` | `0x32da10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622ca4` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622cc8` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622cec` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622d10` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622d34` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622d5c` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622d84` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622dac` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622dd4` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622dfc` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622e24` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622e4c` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x622e70` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947db8` | — | — | DATA | No | Yes |
| `0x32da1c` | CMenuSystem::InsertMenu | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a330` | — | — | INDIRECTION | No | Yes |
| `0x8d73e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMenuSystem::InsertMenu | CMenuSystem | WRITE | Yes | Yes |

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

