# Function: `ActivateOneItem`

> **Qualified Name:** `CMenuSystem::ActivateOneItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62291c` |
| **Signature** | `void ActivateOneItem(uint8 id, uint8 item, bool8 active)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x62291c` .. `0x6229ef` |

## Function Metadata

**Comment:**

MenuSystem.cpp:757
DWARF DIE: b1d079
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62291c
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void ActivateOneItem(uint8 id, uint8 item, bool8 active)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* MenuSystem.cpp:757
   DWARF DIE: b1d079
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::ActivateOneItem(uint8 id,uint8 item,bool8 active)

{
  byte bVar1;
  CSelectableMenu *pCVar2;
  char cVar3;
  uint uVar4;
  
  MenuNumber[id]->ItemActive[item] = active;
  while( true ) {
    pCVar2 = MenuNumber[id];
    cVar3 = pCVar2->CurrentSelectedItem;
    if ((pCVar2->ItemActive[cVar3] != '\0') && (pCVar2->Item[0][cVar3][0] != '\0')) {
      uVar4 = (uint)pCVar2->TotalItemsInThisMenu;
      if ((int)cVar3 < (int)(uint)pCVar2->TotalItemsInThisMenu) goto LAB_006229dc;
      goto LAB_00622990;
    }
    bVar1 = pCVar2->TotalItemsInThisMenu;
    uVar4 = (uint)bVar1;
    if ((int)(uint)bVar1 <= (int)cVar3) break;
    pCVar2->CurrentSelectedItem = cVar3 + '\x01';
  }
  if ((int)(uint)bVar1 <= (int)cVar3) {
LAB_00622990:
    pCVar2->CurrentSelectedItem = '\0';
    while( true ) {
      pCVar2 = MenuNumber[id];
      cVar3 = pCVar2->CurrentSelectedItem;
      if ((pCVar2->ItemActive[cVar3] != '\0') && (pCVar2->Item[0][cVar3][0] != '\0')) break;
      uVar4 = (uint)pCVar2->TotalItemsInThisMenu;
      if ((int)(uint)pCVar2->TotalItemsInThisMenu <= (int)cVar3) goto LAB_006229dc;
      pCVar2->CurrentSelectedItem = cVar3 + '\x01';
    }
    uVar4 = (uint)pCVar2->TotalItemsInThisMenu;
  }
LAB_006229dc:
  if ((int)uVar4 <= (int)cVar3) {
    pCVar2->CurrentSelectedItem = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62291c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x62291c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x62291c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x62291c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x622930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x622930` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x622930` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x622938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 8 | `0x622938` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x622938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005f, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x62293c` | **BRANCH** | `` | `(ram, 0x622948, 1)` | Unconditional jump to target address |
| 11 | `0x622940` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 12 | `0x622944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x622944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x622948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x622948` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x622948` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x62294c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x62294c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62294c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x62294c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x622954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x622954` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x622954` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x622958` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x62295c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x62295c` | **CBRANCH** | `` | `(ram, 0x62296c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x62295c` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x622964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 29 | `0x622964` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x622964` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x622964` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x622964` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8), (register, 0x4068, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x622968` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x622968` | **CBRANCH** | `` | `(ram, 0x622984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x62296c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x62296c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x62296c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x622970` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x622970` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x622974` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000183, 4), (register, 0x4068, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x622974` | **CBRANCH** | `` | `(ram, 0x622940, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x622974` | **CAST** | `(unique, 0x10000183, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 43 | `0x622978` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x62297c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x10000187, 4), (register, 0x4068, 4)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x62297c` | **CBRANCH** | `` | `(ram, 0x622990, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x62297c` | **CAST** | `(unique, 0x10000187, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 47 | `0x622984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x622984` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x622984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x622988` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x62298c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4068, 4), (unique, 0x1000017f, 4)` | Signed integer less-than (<) |
| 52 | `0x62298c` | **CBRANCH** | `` | `(ram, 0x6229dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x62298c` | **CAST** | `(unique, 0x1000017f, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 54 | `0x622994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x622994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x622998` | **BRANCH** | `` | `(ram, 0x6229a4, 1)` | Unconditional jump to target address |
| 57 | `0x62299c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 58 | `0x6229a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 59 | `0x6229a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6229a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x6229a4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6229a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6229a8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6229a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6229a8` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x6229a8` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6229b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6229b0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6229b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6229b4` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x6229b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x6229b8` | **CBRANCH** | `` | `(ram, 0x6229c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6229c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 74 | `0x6229c0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6229c0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6229c0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6229c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014f, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6229c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x6229c4` | **CBRANCH** | `` | `(ram, 0x6229d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6229c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x6229c8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6229c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6229cc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x6229d0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x1000018b, 4), (register, 0x4070, 4)` | Signed integer less-than-or-equal (<=) |
| 85 | `0x6229d0` | **CBRANCH** | `` | `(ram, 0x62299c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6229d0` | **CAST** | `(unique, 0x1000018b, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 87 | `0x6229d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x6229d8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x6229d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6229dc` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4058, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x6229dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6229dc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6229dc` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6229e4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x1000018f, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 95 | `0x6229e4` | **CBRANCH** | `` | `(ram, 0x6229ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6229e4` | **CAST** | `(unique, 0x1000018f, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 97 | `0x6229e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x6229e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6229ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 304 | 437 | 133 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 109 | 436 | 327 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 28 | 424 | 396 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 54 | 381 | 327 |
| uVar4 | (register, 0x4060, 4) | ? | — | 385 | 457 | 72 |
| uVar4 | (register, 0x4060, 4) | ? | — | 383 | 385 | 2 |
| uVar4 | (register, 0x4060, 4) | ? | — | 384 | 385 | 1 |
| uVar4 | (register, 0x4060, 4) | ? | — | 382 | 385 | 3 |
| uVar4 | (register, 0x4060, 4) | ? | — | 381 | 385 | 4 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 111 | 452 | 341 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 30 | 450 | 420 |
| cVar3 | (register, 0x4058, 1) | ? | — | 80 | 392 | 312 |
| id | (register, 0x4000, 1) | ? | — | 446 | 448 | 2 |
| active | (register, 0x4010, 1) | ? | — | 22 | 22 | 0 |
| item | (register, 0x4008, 1) | ? | — | 187 | 187 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| active | typedef bool8 uchar | 1 |
| item | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x6229dc | PTRSUB@0x6229e8 |
| uVar4 | (register, 0x4060, 4) | 0x6229dc | CAST@0x6229e4 |
| cVar3 | (register, 0x4058, 1) | 0x6229dc | INT_SEXT@0x6229dc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 58

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62291c | — |
| block_1 | BlockNode | B1 | 0x622948 | — |
| block_2 | BlockNode | B2 | 0x622960 | — |
| block_3 | BlockNode | B3 | 0x622984 | — |
| block_4 | BlockNode | B4 | 0x62296c | — |
| block_5 | BlockNode | B5 | 0x622978 | — |
| block_6 | BlockNode | B6 | 0x622990 | — |
| block_7 | BlockNode | B7 | 0x6229a4 | — |
| block_8 | BlockNode | B8 | 0x6229bc | — |
| block_9 | BlockNode | B9 | 0x6229d8 | — |
| block_10 | BlockNode | B10 | 0x6229c8 | — |
| block_11 | BlockNode | B11 | 0x62299c | — |
| block_12 | BlockNode | B12 | 0x6229dc | — |
| block_13 | BlockNode | B13 | 0x6229e8 | — |
| block_14 | BlockNode | B14 | 0x6229ec | — |
| block_15 | BlockNode | B15 | 0x622940 | — |
| stmt_0 | StmtNode | assignment | 0x62291c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x62291c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x62291c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62291c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x622930 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x622930 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x622930 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | store | 0x622938 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x622938 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x3d6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x622938 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005f, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | branch | 0x62293c | 10 |
| expr_21 | ExprNode | None (ram, 0x622948, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x622940 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | store | 0x622944 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x622944 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_28 | StmtNode | load | 0x622948 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x622948 | 15 |
| expr_31 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x622948 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x62294c | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62294c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62294c | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x62294c | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (unique, 0x4b100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x622954 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x622954 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x3d6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x622954 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x622958 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 4) (unique, 0x4b100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x62295c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x62295c | 26 |
| expr_53 | ExprNode | None (ram, 0x62296c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x62295c | 27 |
| expr_55 | ExprNode | (register, 0x4068, 4) (unique, 0x4b100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x622964 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x622964 | 29 |
| expr_59 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x622964 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x622964 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x622964 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x622968 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x622968 | 34 |
| expr_69 | ExprNode | None (ram, 0x622984, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x62296c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62296c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62296c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x622970 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x622970 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 4) (unique, 0x4b100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x622974 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000183, 4), (register, 0x4068, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x622974 | 41 |
| expr_83 | ExprNode | None (ram, 0x622940, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x622974 | 42 |
| expr_85 | ExprNode | (unique, 0x10000183, 4) (register, 0x4060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x622978 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x62297c | 44 |
| expr_89 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000187, 4), (register, 0x4068, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x62297c | 45 |
| expr_91 | ExprNode | None (ram, 0x622990, 1), (unique, 0x2200, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62297c | 46 |
| expr_93 | ExprNode | (unique, 0x10000187, 4) (register, 0x4060, 4) | — | — |
| stmt_94 | StmtNode | load | 0x622984 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x622984 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x622984 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x622988 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x62298c | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (register, 0x4068, 4), (unique, 0x1000017f, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x62298c | 52 |
| expr_105 | ExprNode | None (ram, 0x6229dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x62298c | 53 |
| expr_107 | ExprNode | (unique, 0x1000017f, 4) (register, 0x4060, 4) | — | — |
| stmt_108 | StmtNode | store | 0x622994 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x622994 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x622998 | 56 |
| expr_113 | ExprNode | None (ram, 0x6229a4, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62299c | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | store | 0x6229a0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6229a0 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6229a4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6229a4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6229a4 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | load | 0x6229a8 | 63 |
| expr_127 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6229a8 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6229a8 | 65 |
| expr_131 | ExprNode | (register, 0x4070, 8) (unique, 0x4b100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6229a8 | 66 |
| expr_133 | ExprNode | (register, 0x4070, 8) (unique, 0x4b100, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6229b0 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6229b0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4040, 8), (const, 0x3d6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6229b0 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x6229b4 | 70 |
| expr_141 | ExprNode | (register, 0x4070, 4) (unique, 0x4b100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6229b8 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x6229b8 | 72 |
| expr_145 | ExprNode | None (ram, 0x6229c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6229c0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6229c0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6229c0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6229c0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6229c0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014f, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x6229c4 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6229c4 | 79 |
| expr_159 | ExprNode | None (ram, 0x6229d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6229c8 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6229c8 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6229c8 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6229cc | 83 |
| expr_167 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6229d0 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000018b, 4), (register, 0x4070, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6229d0 | 85 |
| expr_171 | ExprNode | None (ram, 0x62299c, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6229d0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018b, 4) (register, 0x4060, 4) | — | — |
| stmt_174 | StmtNode | load | 0x6229d8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6229d8 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6229d8 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6229dc | 90 |
| expr_181 | ExprNode | (unique, 0x7c200, 4) (register, 0x4058, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6229dc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x6229dc | 92 |
| expr_185 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_186 | StmtNode | assignment | 0x6229dc | 93 |
| expr_187 | ExprNode | (register, 0x4058, 1) (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x6229e4 | 94 |
| expr_189 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000018f, 4), (unique, 0x7c200, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6229e4 | 95 |
| expr_191 | ExprNode | None (ram, 0x6229ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6229e4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018f, 4) (register, 0x4060, 4) | — | — |
| stmt_194 | StmtNode | store | 0x6229e8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6229e8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_198 | StmtNode | return | 0x6229ec | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62291c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x62291c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x62291c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x62291c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x622930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x622930 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 6 | 0x622930 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x622938 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 8 | 0x622938 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 9 | 0x622938 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005f, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 10 | 0x62293c | branch((ram, 0x622948, 1)) |  | (ram, 0x622948, 1) | inferred |
| 11 | 0x622940 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 12 | 0x622944 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x622944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 14 | 0x622948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x622948 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 16 | 0x622948 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x62294c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x62294c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 19 | 0x62294c | (register, 0x4068, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x62294c | (register, 0x4068, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 8) | (unique, 0x4b100, 1) | inferred |
| 21 | 0x622954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x622954 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 23 | 0x622954 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 24 | 0x622958 | (register, 0x4068, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 4) | (unique, 0x4b100, 1) | inferred |
| 25 | 0x62295c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x62295c | if ((unique, 0x31500, 1)) goto (ram, 0x62296c, 1) |  | (ram, 0x62296c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x62295c | (register, 0x4068, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 4) | (unique, 0x4b100, 1) | inferred |
| 28 | 0x622964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 29 | 0x622964 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 30 | 0x622964 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 31 | 0x622964 | (unique, 0x1000015f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x622964 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x4068, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8), (register, 0x4068, 8), (const, 0xa, 8) | inferred |
| 33 | 0x622968 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x622968 | if ((unique, 0x31300, 1)) goto (ram, 0x622984, 1) |  | (ram, 0x622984, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x62296c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x62296c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x62296c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 38 | 0x622970 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x622970 | (register, 0x4068, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 4) | (unique, 0x4b100, 1) | inferred |
| 40 | 0x622974 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000183, 4), (register, 0x4068, 4)) | (unique, 0x2400, 1) | (unique, 0x10000183, 4), (register, 0x4068, 4) | inferred |
| 41 | 0x622974 | if ((unique, 0x2400, 1)) goto (ram, 0x622940, 1) |  | (ram, 0x622940, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x622974 | (unique, 0x10000183, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000183, 4) | (register, 0x4060, 4) | inferred |
| 43 | 0x622978 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x62297c | (unique, 0x2200, 1) = int_slessequal((unique, 0x10000187, 4), (register, 0x4068, 4)) | (unique, 0x2200, 1) | (unique, 0x10000187, 4), (register, 0x4068, 4) | inferred |
| 45 | 0x62297c | if ((unique, 0x2200, 1)) goto (ram, 0x622990, 1) |  | (ram, 0x622990, 1), (unique, 0x2200, 1) | inferred |
| 46 | 0x62297c | (unique, 0x10000187, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000187, 4) | (register, 0x4060, 4) | inferred |
| 47 | 0x622984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x622984 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x622984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 50 | 0x622988 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x62298c | (unique, 0x2400, 1) = int_sless((register, 0x4068, 4), (unique, 0x1000017f, 4)) | (unique, 0x2400, 1) | (register, 0x4068, 4), (unique, 0x1000017f, 4) | inferred |
| 52 | 0x62298c | if ((unique, 0x2400, 1)) goto (ram, 0x6229dc, 1) |  | (ram, 0x6229dc, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x62298c | (unique, 0x1000017f, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000017f, 4) | (register, 0x4060, 4) | inferred |
| 54 | 0x622994 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x622994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 56 | 0x622998 | branch((ram, 0x6229a4, 1)) |  | (ram, 0x6229a4, 1) | inferred |
| 57 | 0x62299c | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 58 | 0x6229a0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 59 | 0x6229a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 60 | 0x6229a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x6229a4 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 62 | 0x6229a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6229a8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6229a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 65 | 0x6229a8 | (register, 0x4070, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4070, 8) | (unique, 0x4b100, 1) | inferred |
| 66 | 0x6229a8 | (register, 0x4070, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4070, 8) | (unique, 0x4b100, 1) | inferred |
| 67 | 0x6229b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6229b0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x100000f7, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 69 | 0x6229b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 70 | 0x6229b4 | (register, 0x4070, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4070, 4) | (unique, 0x4b100, 1) | inferred |
| 71 | 0x6229b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 72 | 0x6229b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6229c8, 1) |  | (ram, 0x6229c8, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x6229c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 74 | 0x6229c0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 75 | 0x6229c0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6229c0 | (unique, 0x1000016f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6229c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014f, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 78 | 0x6229c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x6229c4 | if ((unique, 0x31300, 1)) goto (ram, 0x6229d8, 1) |  | (ram, 0x6229d8, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x6229c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x6229c8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x6229c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 83 | 0x6229cc | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x6229d0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x1000018b, 4), (register, 0x4070, 4)) | (unique, 0x2400, 1) | (unique, 0x1000018b, 4), (register, 0x4070, 4) | inferred |
| 85 | 0x6229d0 | if ((unique, 0x2400, 1)) goto (ram, 0x62299c, 1) |  | (ram, 0x62299c, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x6229d0 | (unique, 0x1000018b, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000018b, 4) | (register, 0x4060, 4) | inferred |
| 87 | 0x6229d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x6229d8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x6229d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 90 | 0x6229dc | (unique, 0x7c200, 4) = int_sext((register, 0x4058, 1)) | (unique, 0x7c200, 4) | (register, 0x4058, 1) | inferred |
| 91 | 0x6229dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 92 | 0x6229dc | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 93 | 0x6229dc | (register, 0x4058, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (register, 0x4058, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (... | inferred |
| 94 | 0x6229e4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x1000018f, 4), (unique, 0x7c200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000018f, 4), (unique, 0x7c200, 4) | inferred |
| 95 | 0x6229e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6229ec, 1) |  | (ram, 0x6229ec, 1), (unique, 0x2400, 1) | inferred |
| 96 | 0x6229e4 | (unique, 0x1000018f, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000018f, 4) | (register, 0x4060, 4) | inferred |
| 97 | 0x6229e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 98 | 0x6229e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 99 | 0x6229ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x62291c\n0x62293c"]
    BB1["Block 1\n0x622948\n0x62295c"]
    BB2["Block 2\n0x622960\n0x622968"]
    BB3["Block 3\n0x622984\n0x62298c"]
    BB4["Block 4\n0x62296c\n0x622974"]
    BB5["Block 5\n0x622978\n0x62297c"]
    BB6["Block 6\n0x622990\n0x622998"]
    BB7["Block 7\n0x6229a4\n0x6229b8"]
    BB8["Block 8\n0x6229bc\n0x6229c4"]
    BB9["Block 9\n0x6229d8\n0x6229d8"]
    BB10["Block 10\n0x6229c8\n0x6229d0"]
    BB11["Block 11\n0x62299c\n0x6229a0"]
    BB12["Block 12\n0x6229dc\n0x6229e4"]
    BB13["Block 13\n0x6229e8\n0x6229e8"]
    BB14["Block 14\n0x6229ec\n0x6229ec"]
    BB15["Block 15\n0x622940\n0x622944"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62291c | 0x62293c | 0 | 1 |
| 1 | 0x622948 | 0x62295c | 2 | 2 |
| 2 | 0x622960 | 0x622968 | 1 | 2 |
| 3 | 0x622984 | 0x62298c | 1 | 2 |
| 4 | 0x62296c | 0x622974 | 2 | 2 |
| 5 | 0x622978 | 0x62297c | 1 | 2 |
| 6 | 0x622990 | 0x622998 | 2 | 1 |
| 7 | 0x6229a4 | 0x6229b8 | 2 | 2 |
| 8 | 0x6229bc | 0x6229c4 | 1 | 2 |
| 9 | 0x6229d8 | 0x6229d8 | 1 | 1 |
| 10 | 0x6229c8 | 0x6229d0 | 2 | 2 |
| 11 | 0x62299c | 0x6229a0 | 1 | 1 |
| 12 | 0x6229dc | 0x6229e4 | 4 | 2 |
| 13 | 0x6229e8 | 0x6229e8 | 1 | 1 |
| 14 | 0x6229ec | 0x6229ec | 2 | 0 |
| 15 | 0x622940 | 0x622944 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x62291c\n0x62293f"]
    BB1["Block 1\n0x622940\n0x622947"]
    BB2["Block 2\n0x622948\n0x62295f"]
    BB3["Block 3\n0x622960\n0x62296b"]
    BB4["Block 4\n0x62296c\n0x622977"]
    BB5["Block 5\n0x622978\n0x62297f"]
    BB6["Block 6\n0x622980\n0x622983"]
    BB7["Block 7\n0x622984\n0x62298f"]
    BB8["Block 8\n0x622990\n0x62299b"]
    BB9["Block 9\n0x62299c\n0x6229a3"]
    BB10["Block 10\n0x6229a4\n0x6229bb"]
    BB11["Block 11\n0x6229bc\n0x6229c7"]
    BB12["Block 12\n0x6229c8\n0x6229d3"]
    BB13["Block 13\n0x6229d4\n0x6229d7"]
    BB14["Block 14\n0x6229d8\n0x6229db"]
    BB15["Block 15\n0x6229dc\n0x6229e7"]
    BB16["Block 16\n0x6229e8\n0x6229eb"]
    BB17["Block 17\n0x6229ec\n0x6229ef"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62291c | 0x62293f | 9 |
| 1 | 0x622940 | 0x622947 | 2 |
| 2 | 0x622948 | 0x62295f | 6 |
| 3 | 0x622960 | 0x62296b | 3 |
| 4 | 0x62296c | 0x622977 | 3 |
| 5 | 0x622978 | 0x62297f | 2 |
| 6 | 0x622980 | 0x622983 | 1 |
| 7 | 0x622984 | 0x62298f | 3 |
| 8 | 0x622990 | 0x62299b | 3 |
| 9 | 0x62299c | 0x6229a3 | 2 |
| 10 | 0x6229a4 | 0x6229bb | 6 |
| 11 | 0x6229bc | 0x6229c7 | 3 |
| 12 | 0x6229c8 | 0x6229d3 | 3 |
| 13 | 0x6229d4 | 0x6229d7 | 1 |
| 14 | 0x6229d8 | 0x6229db | 1 |
| 15 | 0x6229dc | 0x6229e7 | 3 |
| 16 | 0x6229e8 | 0x6229eb | 1 |
| 17 | 0x6229ec | 0x6229ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 1 | 12 |
| 12 | 13 |
| 12 | 14 |
| 4 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | active | typedef bool8 uchar |
| parameter | item | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateOneItem["ActivateOneItem"]
    ActivateOneItem_caller["ActivateOneItem"]
    ActivateOneItem_caller --> ActivateOneItem
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ActivateOneItem` | `CMenuSystem` | `0x32d7f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ca8` | — | — | DATA | No | Yes |
| `0x32d7fc` | CMenuSystem::ActivateOneItem | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a2f8` | — | — | INDIRECTION | No | Yes |
| `0x8d7318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::ActivateOneItem | CMenuSystem | DATA | Yes | Yes |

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

