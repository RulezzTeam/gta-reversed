# Function: `Process`

> **Qualified Name:** `CMenuSystem::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621678` |
| **Signature** | `void Process(int8 menu_num)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x621678` .. `0x62186f` |

## Function Metadata

**Comment:**

MenuSystem.cpp:170
DWARF DIE: b19aa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x621678
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void Process(int8 menu_num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayStandardMenu @ 0x621eec | CMenuSystem
 * CALLEE: DisplayGridMenu @ 0x6226b0 | CMenuSystem
 * CALLEE: InputStandardMenu @ 0x621928 | CMenuSystem
 * CALLEE: InputGridMenu @ 0x621cc8 | CMenuSystem
 * TYPE: typedef int8 char | typedef int8 char
 */

/* MenuSystem.cpp:170
   DWARF DIE: b19aa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::Process(int8 menu_num)

{
  if (menu_num != -99) {
    if (MenuInUse[menu_num] == '\0') {
      return;
    }
                    /* Begin: inline void Display(uint8 id, bool8 selected) */
    if (MenuNumber[(byte)menu_num]->type == '\x01') {
      DisplayGridMenu(menu_num,'\x01');
    }
    else if (MenuNumber[(byte)menu_num]->type == '\0') {
      DisplayStandardMenu(menu_num,'\x01');
    }
    if (MenuNumber[menu_num]->InputEnabled == '\0') {
      return;
    }
                    /* Begin: inline void Input(uint8 id) */
    if (MenuNumber[(byte)menu_num]->type == '\x01') goto LAB_00621860;
    if (MenuNumber[(byte)menu_num]->type != '\0') {
      return;
    }
    goto LAB_00621838;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint8 count@[???] */
  if (CurrentMenuInUse == '\0') {
joined_r0x00621734:
    if (MenuInUse[1] != '\0') {
      if (MenuNumber[1]->type == '\0') {
        DisplayStandardMenu('\x01','\0');
      }
      else if (MenuNumber[1]->type == '\x01') {
        DisplayGridMenu('\x01','\0');
      }
    }
  }
  else {
    if (MenuInUse[0] != '\0') {
                    /* Begin: inline void Display(uint8 id, bool8 selected) */
      if (MenuNumber[0]->type == '\x01') {
        DisplayGridMenu('\0','\0');
      }
      else if (MenuNumber[0]->type == '\0') {
        DisplayStandardMenu('\0','\0');
      }
    }
    if (CurrentMenuInUse != '\x01') goto joined_r0x00621734;
  }
  if (MenuInUse[CurrentMenuInUse] != '\0') {
                    /* Begin: inline void Display(uint8 id, bool8 selected) */
    if (MenuNumber[(byte)CurrentMenuInUse]->type == '\x01') {
      DisplayGridMenu(CurrentMenuInUse,'\x01');
    }
    else if (MenuNumber[(byte)CurrentMenuInUse]->type == '\0') {
      DisplayStandardMenu(CurrentMenuInUse,'\x01');
    }
    if (MenuNumber[CurrentMenuInUse]->InputEnabled != '\0') {
                    /* Begin: inline void Input(uint8 id) */
      menu_num = CurrentMenuInUse;
      if (MenuNumber[(byte)CurrentMenuInUse]->type == '\x01') {
LAB_00621860:
        InputGridMenu(menu_num);
        return;
      }
      if (MenuNumber[(byte)CurrentMenuInUse]->type == '\0') {
LAB_00621838:
        InputStandardMenu(menu_num);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621678` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000014e, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x621678` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000014f, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x621678` | **CAST** | `(unique, 0x1000014e, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 3 | `0x621678` | **CAST** | `(unique, 0x1000014f, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 4 | `0x621690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x9d, 1)` | Integer inequality comparison (!=) |
| 5 | `0x621694` | **CBRANCH** | `` | `(ram, 0x6216e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6216a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd21062, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x6216a4` | **CBRANCH** | `` | `(ram, 0x621728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6216b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd21060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6216b4` | **CBRANCH** | `` | `(ram, 0x621780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6216c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6216c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd21068, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6216c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 13 | `0x6216cc` | **CBRANCH** | `` | `(ram, 0x621770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6216d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x6216d0` | **CBRANCH** | `` | `(ram, 0x62177c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6216dc` | **CALL** | `` | `(ram, 0x621eec, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 17 | `0x6216dc` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6216dc` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6216dc` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6216dc` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6216dc` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6216e0` | **BRANCH** | `` | `(ram, 0x62177c, 1)` | Unconditional jump to target address |
| 23 | `0x6216ec` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6216ec` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6216f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6216f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x6216f0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6216f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x6216f4` | **CBRANCH** | `` | `(ram, 0x621848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x621704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x621704` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x621704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x621708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x621708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62170c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x621710` | **CBRANCH** | `` | `(ram, 0x62173c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x621714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x621714` | **CBRANCH** | `` | `(ram, 0x621748, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x621720` | **CALL** | `` | `(ram, 0x621eec, 8), (register, 0x4000, 1), (const, 0x1, 1)` | Direct function call |
| 40 | `0x621720` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x621720` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x621720` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x621720` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x621720` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x621724` | **BRANCH** | `` | `(ram, 0x621748, 1)` | Unconditional jump to target address |
| 46 | `0x621734` | **INT_NOTEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x10000116, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x621734` | **CBRANCH** | `` | `(ram, 0x621790, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 48 | `0x621734` | **MULTIEQUAL** | `(unique, 0x10000105, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x621734` | **MULTIEQUAL** | `(unique, 0x1000010d, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x621734` | **MULTIEQUAL** | `(unique, 0x10000115, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x621734` | **MULTIEQUAL** | `(unique, 0x10000116, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x621734` | **MULTIEQUAL** | `(unique, 0x10000117, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x621744` | **CALL** | `` | `(ram, 0x6226b0, 8), (register, 0x4000, 1), (const, 0x1, 1)` | Direct function call |
| 54 | `0x621744` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x621744` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x621744` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x621744` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x621744` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x621748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x621748` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x621748` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x621748` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x621748` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x621748` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x621748` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x621748` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x62174c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x62174c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x621750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x621750` | **CBRANCH** | `` | `(ram, 0x621848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x621754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x621754` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x621754` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x621758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x621758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62175c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 77 | `0x621760` | **CBRANCH** | `` | `(ram, 0x621858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x621760` | **COPY** | `(unique, 0x1000014c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 79 | `0x621764` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x621764` | **CBRANCH** | `` | `(ram, 0x621848, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x621764` | **COPY** | `(unique, 0x1000014a, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 82 | `0x621778` | **CALL** | `` | `(ram, 0x6226b0, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 83 | `0x621778` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x621778` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x621778` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x621778` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x621778` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x621780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd21062, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 89 | `0x621780` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x621780` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x621780` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x621780` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x621780` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x621784` | **CBRANCH** | `` | `(ram, 0x6217c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x62179c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x62179c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000105, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6217a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x6217a0` | **CBRANCH** | `` | `(ram, 0x6217bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6217a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 100 | `0x6217a8` | **CBRANCH** | `` | `(ram, 0x6217c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6217b4` | **CALL** | `` | `(ram, 0x6226b0, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 102 | `0x6217b4` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(unique, 0x10000117, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6217b4` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(unique, 0x10000116, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6217b4` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(unique, 0x10000115, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6217b4` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(unique, 0x1000010d, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6217b4` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(unique, 0x10000105, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6217b8` | **BRANCH** | `` | `(ram, 0x6217c8, 1)` | Unconditional jump to target address |
| 108 | `0x6217c4` | **CALL** | `` | `(ram, 0x621eec, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 109 | `0x6217c4` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(unique, 0x10000117, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6217c4` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(unique, 0x10000116, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6217c4` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(unique, 0x10000115, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6217c4` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(unique, 0x1000010d, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6217c4` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(unique, 0x10000105, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6217c8` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (unique, 0x10000117, 1), (unique, 0x10000117, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6217c8` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6217c8` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (unique, 0x10000115, 1), (unique, 0x10000115, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6217c8` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (unique, 0x1000010d, 8), (unique, 0x1000010d, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6217c8` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (unique, 0x10000105, 8), (unique, 0x10000105, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6217cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd21062, 1)` | Sign-extend integer to a larger bit-width |
| 120 | `0x6217d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6217d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x6217d4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6217d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x6217d8` | **CBRANCH** | `` | `(ram, 0x621848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6217e4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000150, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6217e4` | **CAST** | `(unique, 0x10000150, 1)` | `(ram, 0xd21062, 1)` | Type cast without changing bit representation |
| 127 | `0x6217e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x6217e8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6217e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6217ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x6217ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6217f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 133 | `0x6217f4` | **CBRANCH** | `` | `(ram, 0x621808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6217f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x6217f8` | **CBRANCH** | `` | `(ram, 0x621810, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x621800` | **CALL** | `` | `(ram, 0x621eec, 8), (ram, 0xd21062, 1), (const, 0x1, 1)` | Direct function call |
| 137 | `0x621800` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x621800` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x621800` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x621800` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x621800` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x621804` | **BRANCH** | `` | `(ram, 0x621810, 1)` | Unconditional jump to target address |
| 143 | `0x62180c` | **CALL** | `` | `(ram, 0x6226b0, 8), (ram, 0xd21062, 1), (const, 0x1, 1)` | Direct function call |
| 144 | `0x62180c` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x62180c` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x62180c` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x62180c` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x62180c` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x621810` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd21062, 1)` | Sign-extend integer to a larger bit-width |
| 150 | `0x621810` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x621810` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x621810` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x621810` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x621810` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x621814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x621814` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x621814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x621818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x621818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x62181c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x62181c` | **CBRANCH** | `` | `(ram, 0x621848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x621820` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000151, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x621820` | **CAST** | `(unique, 0x10000151, 1)` | `(ram, 0xd21062, 1)` | Type cast without changing bit representation |
| 164 | `0x621824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x621824` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x621824` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x621828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x621828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x62182c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 170 | `0x621830` | **CBRANCH** | `` | `(ram, 0x621860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x621830` | **COPY** | `(unique, 0x1000014d, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 172 | `0x621834` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 173 | `0x621834` | **CBRANCH** | `` | `(ram, 0x621848, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x621838` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x621838` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x621838` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x621838` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x621838` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x621838` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x621844` | **CALL** | `` | `(ram, 0x621928, 8), (register, 0x4000, 1)` | Direct function call |
| 181 | `0x621844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x621844` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x621844` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 184 | `0x621844` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x621844` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 186 | `0x621844` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x621844` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 188 | `0x621844` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x621844` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 190 | `0x621844` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x621844` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 192 | `0x621848` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x621848` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x621848` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x621848` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x621848` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x621854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 198 | `0x621854` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 199 | `0x621854` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 200 | `0x621854` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 201 | `0x621854` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 202 | `0x621854` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 203 | `0x621854` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 204 | `0x621854` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 205 | `0x621854` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 206 | `0x621854` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 207 | `0x621854` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 208 | `0x621854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x621854` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 210 | `0x621854` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 211 | `0x621854` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 212 | `0x621854` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 213 | `0x621854` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 214 | `0x621854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 215 | `0x621854` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 216 | `0x621854` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 217 | `0x621854` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 218 | `0x621854` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 219 | `0x621854` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 220 | `0x621854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 221 | `0x621860` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000014d, 1), (unique, 0x1000014c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x621860` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x621860` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x621860` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x621860` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x621860` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x62186c` | **CALL** | `` | `(ram, 0x621cc8, 8), (register, 0x4000, 1)` | Direct function call |
| 228 | `0x62186c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 229 | `0x62186c` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x62186c` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 231 | `0x62186c` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x62186c` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 233 | `0x62186c` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x62186c` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 235 | `0x62186c` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x62186c` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 237 | `0x62186c` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x62186c` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| menu_num | (unique, 0x1000014a, 1) | ? | — | 852 | 1163 | 311 |
| menu_num | (unique, 0x1000014c, 1) | ? | — | 854 | 1165 | 311 |
| menu_num | (unique, 0x1000014d, 1) | ? | — | 852 | 1166 | 314 |
| menu_num | (register, 0x4000, 1) | ? | — | 228 | 852 | 624 |
| menu_num | (register, 0x4000, 1) | ? | — | 270 | 854 | 584 |
| menu_num | (register, 0x4000, 1) | ? | — | 33 | 1168 | 1135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| menu_num | typedef int8 char | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| menu_num | (register, 0x4000, 1) | 0x621838 | CALL@0x621844 |
| menu_num | (register, 0x4000, 1) | 0x621860 | CALL@0x62186c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 514 | Edges: 513

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x621678 | — |
| block_1 | BlockNode | B1 | 0x6216e4 | — |
| block_2 | BlockNode | B2 | 0x6216f8 | — |
| block_3 | BlockNode | B3 | 0x62173c | — |
| block_4 | BlockNode | B4 | 0x621714 | — |
| block_5 | BlockNode | B5 | 0x621718 | — |
| block_6 | BlockNode | B6 | 0x621748 | — |
| block_7 | BlockNode | B7 | 0x621848 | — |
| block_8 | BlockNode | B8 | 0x621754 | — |
| block_9 | BlockNode | B9 | 0x621764 | — |
| block_10 | BlockNode | B10 | 0x621848 | — |
| block_11 | BlockNode | B11 | 0x621848 | — |
| block_12 | BlockNode | B12 | 0x621698 | — |
| block_13 | BlockNode | B13 | 0x6216a8 | — |
| block_14 | BlockNode | B14 | 0x6216b8 | — |
| block_15 | BlockNode | B15 | 0x621770 | — |
| block_16 | BlockNode | B16 | 0x6216d0 | — |
| block_17 | BlockNode | B17 | 0x6216d4 | — |
| block_18 | BlockNode | B18 | 0x621780 | — |
| block_19 | BlockNode | B19 | 0x621734 | — |
| block_20 | BlockNode | B20 | 0x621790 | — |
| block_21 | BlockNode | B21 | 0x6217bc | — |
| block_22 | BlockNode | B22 | 0x6217a4 | — |
| block_23 | BlockNode | B23 | 0x6217ac | — |
| block_24 | BlockNode | B24 | 0x6217c8 | — |
| block_25 | BlockNode | B25 | 0x6217dc | — |
| block_26 | BlockNode | B26 | 0x621808 | — |
| block_27 | BlockNode | B27 | 0x6217f8 | — |
| block_28 | BlockNode | B28 | 0x6217fc | — |
| block_29 | BlockNode | B29 | 0x621810 | — |
| block_30 | BlockNode | B30 | 0x621820 | — |
| block_31 | BlockNode | B31 | 0x621860 | — |
| block_32 | BlockNode | B32 | 0x621834 | — |
| block_33 | BlockNode | B33 | 0x621838 | — |
| block_34 | BlockNode | B34 | 0x621848 | — |
| stmt_0 | StmtNode | assignment | 0x621678 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x621678 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014f, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x621678 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014e, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x621678 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014f, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x621690 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x9d, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x621694 | 5 |
| expr_11 | ExprNode | None (ram, 0x6216e4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6216a4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xd21062, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6216a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x621728, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6216b4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd21060, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6216b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x621780, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6216c4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6216c4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd21068, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6216c8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6216cc | 13 |
| expr_27 | ExprNode | None (ram, 0x621770, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6216d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6216d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x62177c, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6216dc | 16 |
| expr_33 | ExprNode | None (ram, 0x621eec, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6216dc | 17 |
| expr_35 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6216dc | 18 |
| expr_37 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6216dc | 19 |
| expr_39 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6216dc | 20 |
| expr_41 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6216dc | 21 |
| expr_43 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6216e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x62177c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6216ec | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6216ec | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6216f0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x6216f0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6216f0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6216f4 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6216f4 | 29 |
| expr_59 | ExprNode | None (ram, 0x621848, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x621704 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x621704 | 31 |
| expr_63 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x621704 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x621708 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x621708 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62170c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x621710 | 36 |
| expr_73 | ExprNode | None (ram, 0x62173c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x621714 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x621714 | 38 |
| expr_77 | ExprNode | None (ram, 0x621748, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | call | 0x621720 | 39 |
| expr_79 | ExprNode | None (ram, 0x621eec, 8), (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x621720 | 40 |
| expr_81 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x151, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x621720 | 41 |
| expr_83 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x151, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x621720 | 42 |
| expr_85 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x151, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x621720 | 43 |
| expr_87 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x151, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x621720 | 44 |
| expr_89 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x151, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x621724 | 45 |
| expr_91 | ExprNode | None (ram, 0x621748, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x621734 | 46 |
| expr_93 | ExprNode | (unique, 0x10000104, 1) (unique, 0x10000116, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x621734 | 47 |
| expr_95 | ExprNode | None (ram, 0x621790, 1), (unique, 0x10000104, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x621734 | 48 |
| expr_97 | ExprNode | (unique, 0x10000105, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x621734 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010d, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x621734 | 50 |
| expr_101 | ExprNode | (unique, 0x10000115, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x621734 | 51 |
| expr_103 | ExprNode | (unique, 0x10000116, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x621734 | 52 |
| expr_105 | ExprNode | (unique, 0x10000117, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_106 | StmtNode | call | 0x621744 | 53 |
| expr_107 | ExprNode | None (ram, 0x6226b0, 8), (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x621744 | 54 |
| expr_109 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x179, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x621744 | 55 |
| expr_111 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x179, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x621744 | 56 |
| expr_113 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x179, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x621744 | 57 |
| expr_115 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x179, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x621744 | 58 |
| expr_117 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x179, 4) | — | — |
| stmt_118 | StmtNode | load | 0x621748 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x621748 | 60 |
| expr_121 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x621748 | 61 |
| expr_123 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x621748 | 62 |
| expr_125 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x621748 | 63 |
| expr_127 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x621748 | 64 |
| expr_129 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x621748 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x621748 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | load | 0x62174c | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62174c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x621750 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x621750 | 70 |
| expr_141 | ExprNode | None (ram, 0x621848, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | load | 0x621754 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x621754 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x621754 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | load | 0x621758 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x621758 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62175c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x621760 | 77 |
| expr_155 | ExprNode | None (ram, 0x621858, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x621760 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014c, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x621764 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x621764 | 80 |
| expr_161 | ExprNode | None (ram, 0x621848, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x621764 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014a, 1) (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | call | 0x621778 | 82 |
| expr_165 | ExprNode | None (ram, 0x6226b0, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x621778 | 83 |
| expr_167 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x11d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x621778 | 84 |
| expr_169 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x11d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x621778 | 85 |
| expr_171 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x11d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x621778 | 86 |
| expr_173 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x11d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x621778 | 87 |
| expr_175 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x11d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x621780 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (ram, 0xd21062, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x621780 | 89 |
| expr_179 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)... | — | — |
| stmt_180 | StmtNode | assignment | 0x621780 | 90 |
| expr_181 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)... | — | — |
| stmt_182 | StmtNode | assignment | 0x621780 | 91 |
| expr_183 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)... | — | — |
| stmt_184 | StmtNode | assignment | 0x621780 | 92 |
| expr_185 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)... | — | — |
| stmt_186 | StmtNode | assignment | 0x621780 | 93 |
| expr_187 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)... | — | — |
| stmt_188 | StmtNode | branch | 0x621784 | 94 |
| expr_189 | ExprNode | None (ram, 0x6217c8, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x62179c | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x62179c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000105, 8), (const, 0x40, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6217a0 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6217a0 | 98 |
| expr_197 | ExprNode | None (ram, 0x6217bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6217a4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6217a8 | 100 |
| expr_201 | ExprNode | None (ram, 0x6217c8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | call | 0x6217b4 | 101 |
| expr_203 | ExprNode | None (ram, 0x6226b0, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6217b4 | 102 |
| expr_205 | ExprNode | (ram, 0xd21060, 1) (unique, 0x10000117, 1), (const, 0x81, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6217b4 | 103 |
| expr_207 | ExprNode | (ram, 0xd21061, 1) (unique, 0x10000116, 1), (const, 0x81, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6217b4 | 104 |
| expr_209 | ExprNode | (ram, 0xd21062, 1) (unique, 0x10000115, 1), (const, 0x81, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6217b4 | 105 |
| expr_211 | ExprNode | (ram, 0xd21068, 8) (unique, 0x1000010d, 8), (const, 0x81, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6217b4 | 106 |
| expr_213 | ExprNode | (ram, 0xd21070, 8) (unique, 0x10000105, 8), (const, 0x81, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6217b8 | 107 |
| expr_215 | ExprNode | None (ram, 0x6217c8, 1) | — | — |
| stmt_216 | StmtNode | call | 0x6217c4 | 108 |
| expr_217 | ExprNode | None (ram, 0x621eec, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6217c4 | 109 |
| expr_219 | ExprNode | (ram, 0xd21060, 1) (unique, 0x10000117, 1), (const, 0x117, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6217c4 | 110 |
| expr_221 | ExprNode | (ram, 0xd21061, 1) (unique, 0x10000116, 1), (const, 0x117, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6217c4 | 111 |
| expr_223 | ExprNode | (ram, 0xd21062, 1) (unique, 0x10000115, 1), (const, 0x117, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6217c4 | 112 |
| expr_225 | ExprNode | (ram, 0xd21068, 8) (unique, 0x1000010d, 8), (const, 0x117, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6217c4 | 113 |
| expr_227 | ExprNode | (ram, 0xd21070, 8) (unique, 0x10000105, 8), (const, 0x117, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6217c8 | 114 |
| expr_229 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (unique, 0x10000117, 1), (unique, 0x10... | — | — |
| stmt_230 | StmtNode | assignment | 0x6217c8 | 115 |
| expr_231 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (unique, 0x10000116, 1), (unique, 0x10... | — | — |
| stmt_232 | StmtNode | assignment | 0x6217c8 | 116 |
| expr_233 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (unique, 0x10000115, 1), (unique, 0x10... | — | — |
| stmt_234 | StmtNode | assignment | 0x6217c8 | 117 |
| expr_235 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (unique, 0x1000010d, 8), (unique, 0x10... | — | — |
| stmt_236 | StmtNode | assignment | 0x6217c8 | 118 |
| expr_237 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (unique, 0x10000105, 8), (unique, 0x10... | — | — |
| stmt_238 | StmtNode | assignment | 0x6217cc | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (ram, 0xd21062, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6217d4 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | load | 0x6217d4 | 121 |
| expr_243 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6217d4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6217d8 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x6217d8 | 124 |
| expr_249 | ExprNode | None (ram, 0x621848, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6217e4 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (unique, 0x10000150, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6217e4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000150, 1) (ram, 0xd21062, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6217e8 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6217e8 | 128 |
| expr_257 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6217e8 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | load | 0x6217ec | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6217ec | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6217f0 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x6217f4 | 133 |
| expr_267 | ExprNode | None (ram, 0x621808, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6217f8 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6217f8 | 135 |
| expr_271 | ExprNode | None (ram, 0x621810, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | call | 0x621800 | 136 |
| expr_273 | ExprNode | None (ram, 0x621eec, 8), (ram, 0xd21062, 1), (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x621800 | 137 |
| expr_275 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0xac, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x621800 | 138 |
| expr_277 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0xac, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x621800 | 139 |
| expr_279 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0xac, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x621800 | 140 |
| expr_281 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0xac, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x621800 | 141 |
| expr_283 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0xac, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x621804 | 142 |
| expr_285 | ExprNode | None (ram, 0x621810, 1) | — | — |
| stmt_286 | StmtNode | call | 0x62180c | 143 |
| expr_287 | ExprNode | None (ram, 0x6226b0, 8), (ram, 0xd21062, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x62180c | 144 |
| expr_289 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x112, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62180c | 145 |
| expr_291 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x112, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x62180c | 146 |
| expr_293 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x112, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62180c | 147 |
| expr_295 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x112, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62180c | 148 |
| expr_297 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x112, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x621810 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (ram, 0xd21062, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x621810 | 150 |
| expr_301 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x621810 | 151 |
| expr_303 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x621810 | 152 |
| expr_305 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x621810 | 153 |
| expr_307 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x621810 | 154 |
| expr_309 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_310 | StmtNode | load | 0x621814 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x621814 | 156 |
| expr_313 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x621814 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | load | 0x621818 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x621818 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3f8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x62181c | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x62181c | 161 |
| expr_323 | ExprNode | None (ram, 0x621848, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x621820 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (unique, 0x10000151, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x621820 | 163 |
| expr_327 | ExprNode | (unique, 0x10000151, 1) (ram, 0xd21062, 1) | — | — |
| stmt_328 | StmtNode | load | 0x621824 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x621824 | 165 |
| expr_331 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x621824 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | load | 0x621828 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x621828 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x62182c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x621830 | 170 |
| expr_341 | ExprNode | None (ram, 0x621860, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x621830 | 171 |
| expr_343 | ExprNode | (unique, 0x1000014d, 1) (ram, 0xd21062, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x621834 | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x621834 | 173 |
| expr_347 | ExprNode | None (ram, 0x621848, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x621838 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (unique, 0x1000014d, 1), (unique, 0x1000014a, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x621838 | 175 |
| expr_351 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x621838 | 176 |
| expr_353 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x621838 | 177 |
| expr_355 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x621838 | 178 |
| expr_357 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x621838 | 179 |
| expr_359 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_360 | StmtNode | call | 0x621844 | 180 |
| expr_361 | ExprNode | None (ram, 0x621928, 8), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | return | 0x621844 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x621844 | 182 |
| expr_365 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0xe4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x621844 | 183 |
| expr_367 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x621844 | 184 |
| expr_369 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0xe4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x621844 | 185 |
| expr_371 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x621844 | 186 |
| expr_373 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0xe4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x621844 | 187 |
| expr_375 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x621844 | 188 |
| expr_377 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0xe4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x621844 | 189 |
| expr_379 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x621844 | 190 |
| expr_381 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0xe4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x621844 | 191 |
| expr_383 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x621848 | 192 |
| expr_385 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x621848 | 193 |
| expr_387 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x621848 | 194 |
| expr_389 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x621848 | 195 |
| expr_391 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x621848 | 196 |
| expr_393 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_394 | StmtNode | return | 0x621854 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x621854 | 198 |
| expr_397 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x621854 | 199 |
| expr_399 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x621854 | 200 |
| expr_401 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x621854 | 201 |
| expr_403 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x621854 | 202 |
| expr_405 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x621854 | 203 |
| expr_407 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x621854 | 204 |
| expr_409 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x621854 | 205 |
| expr_411 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x621854 | 206 |
| expr_413 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x621854 | 207 |
| expr_415 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_416 | StmtNode | return | 0x621854 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x621854 | 209 |
| expr_419 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x621854 | 210 |
| expr_421 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x621854 | 211 |
| expr_423 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x621854 | 212 |
| expr_425 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x621854 | 213 |
| expr_427 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_428 | StmtNode | return | 0x621854 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x621854 | 215 |
| expr_431 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x621854 | 216 |
| expr_433 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x621854 | 217 |
| expr_435 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x621854 | 218 |
| expr_437 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x621854 | 219 |
| expr_439 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_440 | StmtNode | return | 0x621854 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x621860 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 1) (unique, 0x1000014d, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x621860 | 222 |
| expr_445 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x621860 | 223 |
| expr_447 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x621860 | 224 |
| expr_449 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x621860 | 225 |
| expr_451 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x621860 | 226 |
| expr_453 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_454 | StmtNode | call | 0x62186c | 227 |
| expr_455 | ExprNode | None (ram, 0x621cc8, 8), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | return | 0x62186c | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x62186c | 229 |
| expr_459 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x10e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x62186c | 230 |
| expr_461 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x62186c | 231 |
| expr_463 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x10e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x621678 | (register, 0x4000, 8) = int_zext((unique, 0x1000014e, 1)) | (register, 0x4000, 8) | (unique, 0x1000014e, 1) | inferred |
| 1 | 0x621678 | (register, 0x4000, 8) = int_zext((unique, 0x1000014f, 1)) | (register, 0x4000, 8) | (unique, 0x1000014f, 1) | inferred |
| 2 | 0x621678 | (unique, 0x1000014e, 1) = cast((register, 0x4000, 1)) | (unique, 0x1000014e, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x621678 | (unique, 0x1000014f, 1) = cast((register, 0x4000, 1)) | (unique, 0x1000014f, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x621690 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x9d, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x9d, 1) | inferred |
| 5 | 0x621694 | if ((register, 0x108, 1)) goto (ram, 0x6216e4, 1) |  | (ram, 0x6216e4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6216a4 | (unique, 0x31500, 1) = int_equal((ram, 0xd21062, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd21062, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6216a4 | if ((unique, 0x31500, 1)) goto (ram, 0x621728, 1) |  | (ram, 0x621728, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6216b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd21060, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd21060, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6216b4 | if ((unique, 0x31500, 1)) goto (ram, 0x621780, 1) |  | (ram, 0x621780, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6216c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6216c4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xd21068, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (ram, 0xd21068, 8), (const, 0x40, 8) | inferred |
| 12 | 0x6216c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x6216cc | if ((register, 0x108, 1)) goto (ram, 0x621770, 1) |  | (ram, 0x621770, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6216d0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x6216d0 | if ((unique, 0x31300, 1)) goto (ram, 0x62177c, 1) |  | (ram, 0x62177c, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x6216dc | (ram, 0x621eec, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x621eec, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6216dc | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x52, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x52, 4) | inferred |
| 18 | 0x6216dc | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x52, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x52, 4) | inferred |
| 19 | 0x6216dc | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x52, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x52, 4) | inferred |
| 20 | 0x6216dc | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x52, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x52, 4) | inferred |
| 21 | 0x6216dc | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x52, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x52, 4) | inferred |
| 22 | 0x6216e0 | branch((ram, 0x62177c, 1)) |  | (ram, 0x62177c, 1) | inferred |
| 23 | 0x6216ec | (register, 0x40a0, 8) = int_sext((register, 0x4000, 1)) | (register, 0x40a0, 8) | (register, 0x4000, 1) | inferred |
| 24 | 0x6216ec | (register, 0x40a0, 8) = int_sext((register, 0x4000, 1)) | (register, 0x40a0, 8) | (register, 0x4000, 1) | inferred |
| 25 | 0x6216f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000084, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x6216f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x6216f0 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 28 | 0x6216f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 29 | 0x6216f4 | if ((unique, 0x31500, 1)) goto (ram, 0x621848, 1) |  | (ram, 0x621848, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x621704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x621704 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 32 | 0x621704 | (unique, 0xe300, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x621708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x621708 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 35 | 0x62170c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x621710 | if ((register, 0x108, 1)) goto (ram, 0x62173c, 1) |  | (ram, 0x62173c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x621714 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x621714 | if ((unique, 0x31300, 1)) goto (ram, 0x621748, 1) |  | (ram, 0x621748, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x621720 | (ram, 0x621eec, 8)((register, 0x4000, 1), (const, 0x1, 1)) |  | (ram, 0x621eec, 8), (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 40 | 0x621720 | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x151, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x151, 4) | inferred |
| 41 | 0x621720 | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x151, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x151, 4) | inferred |
| 42 | 0x621720 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x151, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x151, 4) | inferred |
| 43 | 0x621720 | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x151, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x151, 4) | inferred |
| 44 | 0x621720 | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x151, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x151, 4) | inferred |
| 45 | 0x621724 | branch((ram, 0x621748, 1)) |  | (ram, 0x621748, 1) | inferred |
| 46 | 0x621734 | (unique, 0x10000104, 1) = int_notequal((unique, 0x10000116, 1), (const, 0x0, 1)) | (unique, 0x10000104, 1) | (unique, 0x10000116, 1), (const, 0x0, 1) | inferred |
| 47 | 0x621734 | if ((unique, 0x10000104, 1)) goto (ram, 0x621790, 1) |  | (ram, 0x621790, 1), (unique, 0x10000104, 1) | inferred |
| 48 | 0x621734 | (unique, 0x10000105, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (unique, 0x10000105, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 49 | 0x621734 | (unique, 0x1000010d, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (unique, 0x1000010d, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 50 | 0x621734 | (unique, 0x10000115, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (unique, 0x10000115, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 51 | 0x621734 | (unique, 0x10000116, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (unique, 0x10000116, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 52 | 0x621734 | (unique, 0x10000117, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (unique, 0x10000117, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 53 | 0x621744 | (ram, 0x6226b0, 8)((register, 0x4000, 1), (const, 0x1, 1)) |  | (ram, 0x6226b0, 8), (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 54 | 0x621744 | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x179, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x179, 4) | inferred |
| 55 | 0x621744 | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x179, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x179, 4) | inferred |
| 56 | 0x621744 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x179, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x179, 4) | inferred |
| 57 | 0x621744 | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x179, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x179, 4) | inferred |
| 58 | 0x621744 | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x179, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x179, 4) | inferred |
| 59 | 0x621748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x621748 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 61 | 0x621748 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 62 | 0x621748 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 63 | 0x621748 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 64 | 0x621748 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 65 | 0x621748 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 66 | 0x621748 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 67 | 0x62174c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x62174c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f8, 8) | inferred |
| 69 | 0x621750 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x621750 | if ((unique, 0x31500, 1)) goto (ram, 0x621848, 1) |  | (ram, 0x621848, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x621754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x621754 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 73 | 0x621754 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a4, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x621758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x621758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 76 | 0x62175c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 77 | 0x621760 | if ((register, 0x108, 1)) goto (ram, 0x621858, 1) |  | (ram, 0x621858, 1), (register, 0x108, 1) | inferred |
| 78 | 0x621760 | (unique, 0x1000014c, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014c, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x621764 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x621764 | if ((unique, 0x31300, 1)) goto (ram, 0x621848, 1) |  | (ram, 0x621848, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x621764 | (unique, 0x1000014a, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014a, 1) | (register, 0x4000, 1) | inferred |
| 82 | 0x621778 | (ram, 0x6226b0, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x6226b0, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 83 | 0x621778 | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x11d, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x11d, 4) | inferred |
| 84 | 0x621778 | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x11d, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x11d, 4) | inferred |
| 85 | 0x621778 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x11d, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x11d, 4) | inferred |
| 86 | 0x621778 | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x11d, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x11d, 4) | inferred |
| 87 | 0x621778 | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x11d, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x11d, 4) | inferred |
| 88 | 0x621780 | (register, 0x108, 1) = int_notequal((ram, 0xd21062, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd21062, 1), (const, 0x1, 1) | inferred |
| 89 | 0x621780 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0... | inferred |
| 90 | 0x621780 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0... | inferred |
| 91 | 0x621780 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0... | inferred |
| 92 | 0x621780 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0... | inferred |
| 93 | 0x621780 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0... | inferred |
| 94 | 0x621784 | if ((register, 0x108, 1)) goto (ram, 0x6217c8, 1) |  | (ram, 0x6217c8, 1), (register, 0x108, 1) | inferred |
| 95 | 0x62179c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x62179c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000105, 8), (const, 0x40, 8) | inferred |
| 97 | 0x6217a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x6217a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6217bc, 1) |  | (ram, 0x6217bc, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x6217a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 100 | 0x6217a8 | if ((register, 0x108, 1)) goto (ram, 0x6217c8, 1) |  | (ram, 0x6217c8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6217b4 | (ram, 0x6226b0, 8)((const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x6226b0, 8), (const, 0x1, 1), (const, 0x0, 1) | inferred |
| 102 | 0x6217b4 | (ram, 0xd21060, 1) = indirect((unique, 0x10000117, 1), (const, 0x81, 4)) | (ram, 0xd21060, 1) | (unique, 0x10000117, 1), (const, 0x81, 4) | inferred |
| 103 | 0x6217b4 | (ram, 0xd21061, 1) = indirect((unique, 0x10000116, 1), (const, 0x81, 4)) | (ram, 0xd21061, 1) | (unique, 0x10000116, 1), (const, 0x81, 4) | inferred |
| 104 | 0x6217b4 | (ram, 0xd21062, 1) = indirect((unique, 0x10000115, 1), (const, 0x81, 4)) | (ram, 0xd21062, 1) | (unique, 0x10000115, 1), (const, 0x81, 4) | inferred |
| 105 | 0x6217b4 | (ram, 0xd21068, 8) = indirect((unique, 0x1000010d, 8), (const, 0x81, 4)) | (ram, 0xd21068, 8) | (unique, 0x1000010d, 8), (const, 0x81, 4) | inferred |
| 106 | 0x6217b4 | (ram, 0xd21070, 8) = indirect((unique, 0x10000105, 8), (const, 0x81, 4)) | (ram, 0xd21070, 8) | (unique, 0x10000105, 8), (const, 0x81, 4) | inferred |
| 107 | 0x6217b8 | branch((ram, 0x6217c8, 1)) |  | (ram, 0x6217c8, 1) | inferred |
| 108 | 0x6217c4 | (ram, 0x621eec, 8)((const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x621eec, 8), (const, 0x1, 1), (const, 0x0, 1) | inferred |
| 109 | 0x6217c4 | (ram, 0xd21060, 1) = indirect((unique, 0x10000117, 1), (const, 0x117, 4)) | (ram, 0xd21060, 1) | (unique, 0x10000117, 1), (const, 0x117, 4) | inferred |
| 110 | 0x6217c4 | (ram, 0xd21061, 1) = indirect((unique, 0x10000116, 1), (const, 0x117, 4)) | (ram, 0xd21061, 1) | (unique, 0x10000116, 1), (const, 0x117, 4) | inferred |
| 111 | 0x6217c4 | (ram, 0xd21062, 1) = indirect((unique, 0x10000115, 1), (const, 0x117, 4)) | (ram, 0xd21062, 1) | (unique, 0x10000115, 1), (const, 0x117, 4) | inferred |
| 112 | 0x6217c4 | (ram, 0xd21068, 8) = indirect((unique, 0x1000010d, 8), (const, 0x117, 4)) | (ram, 0xd21068, 8) | (unique, 0x1000010d, 8), (const, 0x117, 4) | inferred |
| 113 | 0x6217c4 | (ram, 0xd21070, 8) = indirect((unique, 0x10000105, 8), (const, 0x117, 4)) | (ram, 0xd21070, 8) | (unique, 0x10000105, 8), (const, 0x117, 4) | inferred |
| 114 | 0x6217c8 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (unique, 0x10000117, 1), (unique, 0x10000117, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (unique, 0x10000117, 1), (unique, 0x10000117, 1... | inferred |
| 115 | 0x6217c8 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1... | inferred |
| 116 | 0x6217c8 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (unique, 0x10000115, 1), (unique, 0x10000115, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (unique, 0x10000115, 1), (unique, 0x10000115, 1... | inferred |
| 117 | 0x6217c8 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (unique, 0x1000010d, 8), (unique, 0x1000010d, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (unique, 0x1000010d, 8), (unique, 0x1000010d, 8... | inferred |
| 118 | 0x6217c8 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (unique, 0x10000105, 8), (unique, 0x10000105, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (unique, 0x10000105, 8), (unique, 0x10000105, 8... | inferred |
| 119 | 0x6217cc | (register, 0x4040, 8) = int_sext((ram, 0xd21062, 1)) | (register, 0x4040, 8) | (ram, 0xd21062, 1) | inferred |
| 120 | 0x6217d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 121 | 0x6217d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x6217d4 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 123 | 0x6217d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 124 | 0x6217d8 | if ((unique, 0x31500, 1)) goto (ram, 0x621848, 1) |  | (ram, 0x621848, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x6217e4 | (register, 0x4000, 8) = int_zext((unique, 0x10000150, 1)) | (register, 0x4000, 8) | (unique, 0x10000150, 1) | inferred |
| 126 | 0x6217e4 | (unique, 0x10000150, 1) = cast((ram, 0xd21062, 1)) | (unique, 0x10000150, 1) | (ram, 0xd21062, 1) | inferred |
| 127 | 0x6217e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x6217e8 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 129 | 0x6217e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6217ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x6217ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 132 | 0x6217f0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 133 | 0x6217f4 | if ((register, 0x108, 1)) goto (ram, 0x621808, 1) |  | (ram, 0x621808, 1), (register, 0x108, 1) | inferred |
| 134 | 0x6217f8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 135 | 0x6217f8 | if ((unique, 0x31300, 1)) goto (ram, 0x621810, 1) |  | (ram, 0x621810, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x621800 | (ram, 0x621eec, 8)((ram, 0xd21062, 1), (const, 0x1, 1)) |  | (ram, 0x621eec, 8), (ram, 0xd21062, 1), (const, 0x1, 1) | inferred |
| 137 | 0x621800 | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0xac, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0xac, 4) | inferred |
| 138 | 0x621800 | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0xac, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0xac, 4) | inferred |
| 139 | 0x621800 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0xac, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0xac, 4) | inferred |
| 140 | 0x621800 | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0xac, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0xac, 4) | inferred |
| 141 | 0x621800 | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0xac, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0xac, 4) | inferred |
| 142 | 0x621804 | branch((ram, 0x621810, 1)) |  | (ram, 0x621810, 1) | inferred |
| 143 | 0x62180c | (ram, 0x6226b0, 8)((ram, 0xd21062, 1), (const, 0x1, 1)) |  | (ram, 0x6226b0, 8), (ram, 0xd21062, 1), (const, 0x1, 1) | inferred |
| 144 | 0x62180c | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x112, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x112, 4) | inferred |
| 145 | 0x62180c | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x112, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x112, 4) | inferred |
| 146 | 0x62180c | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x112, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x112, 4) | inferred |
| 147 | 0x62180c | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x112, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x112, 4) | inferred |
| 148 | 0x62180c | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x112, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x112, 4) | inferred |
| 149 | 0x621810 | (register, 0x4040, 8) = int_sext((ram, 0xd21062, 1)) | (register, 0x4040, 8) | (ram, 0xd21062, 1) | inferred |
| 150 | 0x621810 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 151 | 0x621810 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 152 | 0x621810 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 153 | 0x621810 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 154 | 0x621810 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 155 | 0x621814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x621814 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 157 | 0x621814 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 158 | 0x621818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x621818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3f8, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3f8, 8) | inferred |
| 160 | 0x62181c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 161 | 0x62181c | if ((unique, 0x31500, 1)) goto (ram, 0x621848, 1) |  | (ram, 0x621848, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x621820 | (register, 0x4000, 8) = int_zext((unique, 0x10000151, 1)) | (register, 0x4000, 8) | (unique, 0x10000151, 1) | inferred |
| 163 | 0x621820 | (unique, 0x10000151, 1) = cast((ram, 0xd21062, 1)) | (unique, 0x10000151, 1) | (ram, 0xd21062, 1) | inferred |
| 164 | 0x621824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x621824 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 166 | 0x621824 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 167 | 0x621828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x621828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 169 | 0x62182c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 170 | 0x621830 | if ((register, 0x108, 1)) goto (ram, 0x621860, 1) |  | (ram, 0x621860, 1), (register, 0x108, 1) | inferred |
| 171 | 0x621830 | (unique, 0x1000014d, 1) = copy((ram, 0xd21062, 1)) | (unique, 0x1000014d, 1) | (ram, 0xd21062, 1) | inferred |
| 172 | 0x621834 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 173 | 0x621834 | if ((unique, 0x31300, 1)) goto (ram, 0x621848, 1) |  | (ram, 0x621848, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x621838 | (register, 0x4000, 1) = phi((unique, 0x1000014d, 1), (unique, 0x1000014a, 1)) | (register, 0x4000, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014a, 1) | inferred |
| 175 | 0x621838 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 176 | 0x621838 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 177 | 0x621838 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 178 | 0x621838 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 179 | 0x621838 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 180 | 0x621844 | (ram, 0x621928, 8)((register, 0x4000, 1)) |  | (ram, 0x621928, 8), (register, 0x4000, 1) | inferred |
| 181 | 0x621844 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x621844 | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0xe4, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0xe4, 4) | inferred |
| 183 | 0x621844 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 184 | 0x621844 | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0xe4, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0xe4, 4) | inferred |
| 185 | 0x621844 | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 186 | 0x621844 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0xe4, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0xe4, 4) | inferred |
| 187 | 0x621844 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 188 | 0x621844 | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0xe4, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0xe4, 4) | inferred |
| 189 | 0x621844 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 190 | 0x621844 | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0xe4, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0xe4, 4) | inferred |
| 191 | 0x621844 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 192 | 0x621848 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 193 | 0x621848 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 194 | 0x621848 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 195 | 0x621848 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 196 | 0x621848 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 197 | 0x621854 | return  |  | (const, 0x0, 8) | inferred |
| 198 | 0x621854 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 199 | 0x621854 | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 200 | 0x621854 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 201 | 0x621854 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 202 | 0x621854 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 203 | 0x621854 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 204 | 0x621854 | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 205 | 0x621854 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 206 | 0x621854 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 207 | 0x621854 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 208 | 0x621854 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x621854 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 210 | 0x621854 | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 211 | 0x621854 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 212 | 0x621854 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 213 | 0x621854 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 214 | 0x621854 | return  |  | (const, 0x0, 8) | inferred |
| 215 | 0x621854 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 216 | 0x621854 | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 217 | 0x621854 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 218 | 0x621854 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 219 | 0x621854 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 220 | 0x621854 | return  |  | (const, 0x0, 8) | inferred |
| 221 | 0x621860 | (register, 0x4000, 1) = phi((unique, 0x1000014d, 1), (unique, 0x1000014c, 1)) | (register, 0x4000, 1) | (unique, 0x1000014d, 1), (unique, 0x1000014c, 1) | inferred |
| 222 | 0x621860 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 223 | 0x621860 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 224 | 0x621860 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 225 | 0x621860 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 226 | 0x621860 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 227 | 0x62186c | (ram, 0x621cc8, 8)((register, 0x4000, 1)) |  | (ram, 0x621cc8, 8), (register, 0x4000, 1) | inferred |
| 228 | 0x62186c | return  |  | (const, 0x0, 8) | inferred |
| 229 | 0x62186c | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x10e, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x10e, 4) | inferred |
| 230 | 0x62186c | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 231 | 0x62186c | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x10e, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x10e, 4) | inferred |
| 232 | 0x62186c | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 233 | 0x62186c | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x10e, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x10e, 4) | inferred |
| 234 | 0x62186c | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 235 | 0x62186c | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x10e, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x10e, 4) | inferred |
| 236 | 0x62186c | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 237 | 0x62186c | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x10e, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x10e, 4) | inferred |
| 238 | 0x62186c | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x621678\n0x621694"]
    BB1["Block 1\n0x6216e4\n0x6216f4"]
    BB2["Block 2\n0x6216f8\n0x621710"]
    BB3["Block 3\n0x62173c\n0x621744"]
    BB4["Block 4\n0x621714\n0x621714"]
    BB5["Block 5\n0x621718\n0x621724"]
    BB6["Block 6\n0x621748\n0x621750"]
    BB7["Block 7\n0x621848\n0x621854"]
    BB8["Block 8\n0x621754\n0x621760"]
    BB9["Block 9\n0x621764\n0x621764"]
    BB10["Block 10\n0x621848\n0x621854"]
    BB11["Block 11\n0x621848\n0x621854"]
    BB12["Block 12\n0x621698\n0x6216a4"]
    BB13["Block 13\n0x6216a8\n0x6216b4"]
    BB14["Block 14\n0x6216b8\n0x6216cc"]
    BB15["Block 15\n0x621770\n0x621778"]
    BB16["Block 16\n0x6216d0\n0x6216d0"]
    BB17["Block 17\n0x6216d4\n0x6216e0"]
    BB18["Block 18\n0x621780\n0x621784"]
    BB19["Block 19\n0x621734\n0x621734"]
    BB20["Block 20\n0x621790\n0x6217a0"]
    BB21["Block 21\n0x6217bc\n0x6217c4"]
    BB22["Block 22\n0x6217a4\n0x6217a8"]
    BB23["Block 23\n0x6217ac\n0x6217b8"]
    BB24["Block 24\n0x6217c8\n0x6217d8"]
    BB25["Block 25\n0x6217dc\n0x6217f4"]
    BB26["Block 26\n0x621808\n0x62180c"]
    BB27["Block 27\n0x6217f8\n0x6217f8"]
    BB28["Block 28\n0x6217fc\n0x621804"]
    BB29["Block 29\n0x621810\n0x62181c"]
    BB30["Block 30\n0x621820\n0x621830"]
    BB31["Block 31\n0x621860\n0x62186c"]
    BB32["Block 32\n0x621834\n0x621834"]
    BB33["Block 33\n0x621838\n0x621844"]
    BB34["Block 34\n0x621848\n0x621854"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB31
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621678 | 0x621694 | 0 | 2 |
| 1 | 0x6216e4 | 0x6216f4 | 1 | 2 |
| 2 | 0x6216f8 | 0x621710 | 1 | 2 |
| 3 | 0x62173c | 0x621744 | 1 | 1 |
| 4 | 0x621714 | 0x621714 | 1 | 2 |
| 5 | 0x621718 | 0x621724 | 1 | 1 |
| 6 | 0x621748 | 0x621750 | 3 | 2 |
| 7 | 0x621848 | 0x621854 | 1 | 0 |
| 8 | 0x621754 | 0x621760 | 1 | 2 |
| 9 | 0x621764 | 0x621764 | 1 | 2 |
| 10 | 0x621848 | 0x621854 | 1 | 0 |
| 11 | 0x621848 | 0x621854 | 1 | 0 |
| 12 | 0x621698 | 0x6216a4 | 1 | 2 |
| 13 | 0x6216a8 | 0x6216b4 | 1 | 2 |
| 14 | 0x6216b8 | 0x6216cc | 1 | 2 |
| 15 | 0x621770 | 0x621778 | 1 | 1 |
| 16 | 0x6216d0 | 0x6216d0 | 1 | 2 |
| 17 | 0x6216d4 | 0x6216e0 | 1 | 1 |
| 18 | 0x621780 | 0x621784 | 4 | 2 |
| 19 | 0x621734 | 0x621734 | 2 | 2 |
| 20 | 0x621790 | 0x6217a0 | 1 | 2 |
| 21 | 0x6217bc | 0x6217c4 | 1 | 1 |
| 22 | 0x6217a4 | 0x6217a8 | 1 | 2 |
| 23 | 0x6217ac | 0x6217b8 | 1 | 1 |
| 24 | 0x6217c8 | 0x6217d8 | 5 | 2 |
| 25 | 0x6217dc | 0x6217f4 | 1 | 2 |
| 26 | 0x621808 | 0x62180c | 1 | 1 |
| 27 | 0x6217f8 | 0x6217f8 | 1 | 2 |
| 28 | 0x6217fc | 0x621804 | 1 | 1 |
| 29 | 0x621810 | 0x62181c | 3 | 2 |
| 30 | 0x621820 | 0x621830 | 1 | 2 |
| 31 | 0x621860 | 0x62186c | 2 | 0 |
| 32 | 0x621834 | 0x621834 | 1 | 2 |
| 33 | 0x621838 | 0x621844 | 2 | 0 |
| 34 | 0x621848 | 0x621854 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x621678\n0x621697"]
    BB1["Block 1\n0x621698\n0x6216a7"]
    BB2["Block 2\n0x6216a8\n0x6216b7"]
    BB3["Block 3\n0x6216b8\n0x6216cf"]
    BB4["Block 4\n0x6216d0\n0x6216d3"]
    BB5["Block 5\n0x6216d4\n0x6216e3"]
    BB6["Block 6\n0x6216e4\n0x6216f7"]
    BB7["Block 7\n0x6216f8\n0x621713"]
    BB8["Block 8\n0x621714\n0x621717"]
    BB9["Block 9\n0x621718\n0x621727"]
    BB10["Block 10\n0x621728\n0x621737"]
    BB11["Block 11\n0x621738\n0x62173b"]
    BB12["Block 12\n0x62173c\n0x621747"]
    BB13["Block 13\n0x621748\n0x621753"]
    BB14["Block 14\n0x621754\n0x621763"]
    BB15["Block 15\n0x621764\n0x621767"]
    BB16["Block 16\n0x621768\n0x62176f"]
    BB17["Block 17\n0x621770\n0x62177b"]
    BB18["Block 18\n0x62177c\n0x62177f"]
    BB19["Block 19\n0x621780\n0x621787"]
    BB20["Block 20\n0x621788\n0x62178f"]
    BB21["Block 21\n0x621790\n0x6217a3"]
    BB22["Block 22\n0x6217a4\n0x6217ab"]
    BB23["Block 23\n0x6217ac\n0x6217bb"]
    BB24["Block 24\n0x6217bc\n0x6217c7"]
    BB25["Block 25\n0x6217c8\n0x6217db"]
    BB26["Block 26\n0x6217dc\n0x6217f7"]
    BB27["Block 27\n0x6217f8\n0x6217fb"]
    BB28["Block 28\n0x6217fc\n0x621807"]
    BB29["Block 29\n0x621808\n0x62180f"]
    BB30["Block 30\n0x621810\n0x62181f"]
    BB31["Block 31\n0x621820\n0x621833"]
    BB32["Block 32\n0x621834\n0x621837"]
    BB33["Block 33\n0x621838\n0x621847"]
    BB34["Block 34\n0x621848\n0x621857"]
    BB35["Block 35\n0x621858\n0x62185f"]
    BB36["Block 36\n0x621860\n0x62186f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB35
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB35 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x621678 | 0x621697 | 8 |
| 1 | 0x621698 | 0x6216a7 | 4 |
| 2 | 0x6216a8 | 0x6216b7 | 4 |
| 3 | 0x6216b8 | 0x6216cf | 6 |
| 4 | 0x6216d0 | 0x6216d3 | 1 |
| 5 | 0x6216d4 | 0x6216e3 | 4 |
| 6 | 0x6216e4 | 0x6216f7 | 5 |
| 7 | 0x6216f8 | 0x621713 | 7 |
| 8 | 0x621714 | 0x621717 | 1 |
| 9 | 0x621718 | 0x621727 | 4 |
| 10 | 0x621728 | 0x621737 | 4 |
| 11 | 0x621738 | 0x62173b | 1 |
| 12 | 0x62173c | 0x621747 | 3 |
| 13 | 0x621748 | 0x621753 | 3 |
| 14 | 0x621754 | 0x621763 | 4 |
| 15 | 0x621764 | 0x621767 | 1 |
| 16 | 0x621768 | 0x62176f | 2 |
| 17 | 0x621770 | 0x62177b | 3 |
| 18 | 0x62177c | 0x62177f | 1 |
| 19 | 0x621780 | 0x621787 | 2 |
| 20 | 0x621788 | 0x62178f | 2 |
| 21 | 0x621790 | 0x6217a3 | 5 |
| 22 | 0x6217a4 | 0x6217ab | 2 |
| 23 | 0x6217ac | 0x6217bb | 4 |
| 24 | 0x6217bc | 0x6217c7 | 3 |
| 25 | 0x6217c8 | 0x6217db | 5 |
| 26 | 0x6217dc | 0x6217f7 | 7 |
| 27 | 0x6217f8 | 0x6217fb | 1 |
| 28 | 0x6217fc | 0x621807 | 3 |
| 29 | 0x621808 | 0x62180f | 2 |
| 30 | 0x621810 | 0x62181f | 4 |
| 31 | 0x621820 | 0x621833 | 5 |
| 32 | 0x621834 | 0x621837 | 1 |
| 33 | 0x621838 | 0x621847 | 4 |
| 34 | 0x621848 | 0x621857 | 4 |
| 35 | 0x621858 | 0x62185f | 2 |
| 36 | 0x621860 | 0x62186f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 8 |
| 8 | 9 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 12 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 0 | 31 |
| 30 | 32 |
| 0 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | menu_num | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x621eec, 8) |
| call_arg | callee: (ram, 0x621eec, 8) |
| call_arg | callee: (ram, 0x6226b0, 8) |
| call_arg | callee: (ram, 0x6226b0, 8) |
| call_arg | callee: (ram, 0x6226b0, 8) |
| call_arg | callee: (ram, 0x621eec, 8) |
| call_arg | callee: (ram, 0x621eec, 8) |
| call_arg | callee: (ram, 0x6226b0, 8) |
| call_arg | callee: (ram, 0x621928, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x621cc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    DisplayStandardMenu_callee["DisplayStandardMenu"]
    Process -->|"call"| DisplayStandardMenu_callee
    DisplayStandardMenu_callee["DisplayStandardMenu"]
    Process -->|"call"| DisplayStandardMenu_callee
    DisplayGridMenu_callee["DisplayGridMenu"]
    Process -->|"call"| DisplayGridMenu_callee
    DisplayGridMenu_callee["DisplayGridMenu"]
    Process -->|"call"| DisplayGridMenu_callee
    DisplayGridMenu_callee["DisplayGridMenu"]
    Process -->|"call"| DisplayGridMenu_callee
    DisplayStandardMenu_callee["DisplayStandardMenu"]
    Process -->|"call"| DisplayStandardMenu_callee
    DisplayStandardMenu_callee["DisplayStandardMenu"]
    Process -->|"call"| DisplayStandardMenu_callee
    DisplayGridMenu_callee["DisplayGridMenu"]
    Process -->|"call"| DisplayGridMenu_callee
    InputStandardMenu_callee["InputStandardMenu"]
    Process -->|"call"| InputStandardMenu_callee
    InputGridMenu_callee["InputGridMenu"]
    Process -->|"call"| InputGridMenu_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuSystem` | `0x331220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` | `0x6216dc` | No | No |  |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` | `0x621720` | No | No |  |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` | `0x621744` | No | No |  |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` | `0x621778` | No | No |  |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` | `0x6217b4` | No | No |  |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` | `0x6217c4` | No | No |  |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` | `0x621800` | No | No |  |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` | `0x62180c` | No | No |  |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` | `0x621844` | No | No |  |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` | `0x62186c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499c0` | — | — | DATA | No | Yes |
| `0x33122c` | CMenuSystem::Process | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a2b0` | — | — | INDIRECTION | No | Yes |
| `0x8d71c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuSystem::Process | CMenuSystem | WRITE | Yes | Yes |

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

