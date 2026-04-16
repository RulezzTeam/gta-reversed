# Function: `ActivateItems`

> **Qualified Name:** `CMenuSystem::ActivateItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6213a0` |
| **Signature** | `void ActivateItems(uint8 id, bool8 active1, bool8 active2, bool8 active3, bool8 active4, bool8 active5, bool8 active6, bool8 active7, bool8 active8, bool8 active9, bool8 active10, bool8 active11, bool8 active12)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x6213a0` .. `0x6214db` |

## Function Metadata

**Comment:**

MenuSystem.cpp:703
DWARF DIE: b1971e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6213a0
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void ActivateItems(uint8 id, bool8 active1, bool8 active2, bool8 active3, bool8 active4, bool8 active5, bool8 active6, bool8 active7, bool8 active8, bool8 active9, bool8 active10, bool8 active11, bool8 active12)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* MenuSystem.cpp:703
   DWARF DIE: b1971e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMenuSystem::ActivateItems
               (uint8 id,bool8 active1,bool8 active2,bool8 active3,bool8 active4,bool8 active5,
               bool8 active6,bool8 active7,bool8 active8,bool8 active9,bool8 active10,bool8 active11
               ,bool8 active12)

{
  byte bVar1;
  CSelectableMenu *pCVar2;
  char cVar3;
  uint uVar4;
  
  MenuNumber[id]->ItemActive[0] = active1;
  MenuNumber[id]->ItemActive[1] = active2;
  MenuNumber[id]->ItemActive[2] = active3;
  MenuNumber[id]->ItemActive[3] = active4;
  MenuNumber[id]->ItemActive[4] = active5;
  MenuNumber[id]->ItemActive[5] = active6;
  MenuNumber[id]->ItemActive[6] = active7;
  MenuNumber[id]->ItemActive[7] = active8;
  MenuNumber[id]->ItemActive[8] = active9;
  MenuNumber[id]->ItemActive[9] = active10;
  MenuNumber[id]->ItemActive[10] = active11;
  MenuNumber[id]->ItemActive[0xb] = active12;
  while( true ) {
    pCVar2 = MenuNumber[id];
    cVar3 = pCVar2->CurrentSelectedItem;
    if ((pCVar2->ItemActive[cVar3] != '\0') && (pCVar2->Item[0][cVar3][0] != '\0')) {
      uVar4 = (uint)pCVar2->TotalItemsInThisMenu;
      if ((int)cVar3 < (int)(uint)pCVar2->TotalItemsInThisMenu) goto LAB_006214c8;
      goto LAB_0062147c;
    }
    bVar1 = pCVar2->TotalItemsInThisMenu;
    uVar4 = (uint)bVar1;
    if ((int)(uint)bVar1 <= (int)cVar3) break;
    pCVar2->CurrentSelectedItem = cVar3 + '\x01';
  }
  if ((int)(uint)bVar1 <= (int)cVar3) {
LAB_0062147c:
    pCVar2->CurrentSelectedItem = '\0';
    while( true ) {
      pCVar2 = MenuNumber[id];
      cVar3 = pCVar2->CurrentSelectedItem;
      if ((pCVar2->ItemActive[cVar3] != '\0') && (pCVar2->Item[0][cVar3][0] != '\0')) break;
      uVar4 = (uint)pCVar2->TotalItemsInThisMenu;
      if ((int)(uint)pCVar2->TotalItemsInThisMenu <= (int)cVar3) goto LAB_006214c8;
      pCVar2->CurrentSelectedItem = cVar3 + '\x01';
    }
    uVar4 = (uint)pCVar2->TotalItemsInThisMenu;
  }
LAB_006214c8:
  if ((int)uVar4 <= (int)cVar3) {
    pCVar2->CurrentSelectedItem = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6213a0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6213b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6213b4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6213b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6213c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 18 | `0x6213c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6213c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6213c4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6213c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6213c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 23 | `0x6213c8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6213c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6213cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x6213cc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6213cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6213d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 29 | `0x6213d0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6213d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6213d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x6213d4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6213d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6213d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 35 | `0x6213d8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6213d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000127, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6213dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x6213dc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6213dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6213e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 41 | `0x6213e0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6213e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6213e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6213e4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6213e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6213e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 47 | `0x6213e8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6213e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6213ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x6213ec` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6213ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6213f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 53 | `0x6213f0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6213f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000157, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6213f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x6213f4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6213f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6213f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1)` | Store value to memory address |
| 59 | `0x6213f8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6213f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6213fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x6213fc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6213fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x621404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1)` | Store value to memory address |
| 65 | `0x621404` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x621404` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x621408` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x621408` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x621408` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x621410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x10, 1)` | Store value to memory address |
| 71 | `0x621410` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x621410` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x621414` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x621414` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x621414` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x62141c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x18, 1)` | Store value to memory address |
| 77 | `0x62141c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4058, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62141c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000197, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x621420` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x621420` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x621420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000076, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x621424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x20, 1)` | Store value to memory address |
| 83 | `0x621424` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4050, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x621424` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x621428` | **BRANCH** | `` | `(ram, 0x621434, 1)` | Unconditional jump to target address |
| 86 | `0x62142c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 87 | `0x621430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 88 | `0x621430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x621434` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x621434` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x621434` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x621438` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x621438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x621438` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 95 | `0x621438` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 96 | `0x621440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x621440` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4050, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x621440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x621444` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 100 | `0x621448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x621448` | **CBRANCH** | `` | `(ram, 0x621458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x621448` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x621450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 104 | `0x621450` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4050, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x621450` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x621450` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x621450` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000287, 8), (register, 0x4068, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x621454` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x621454` | **CBRANCH** | `` | `(ram, 0x621470, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x621458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x621458` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x621458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x62145c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x62145c` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x621460` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100002cb, 4), (register, 0x4068, 4)` | Signed integer less-than-or-equal (<=) |
| 116 | `0x621460` | **CBRANCH** | `` | `(ram, 0x62142c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x621460` | **CAST** | `(unique, 0x100002cb, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 118 | `0x621464` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x621468` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100002cf, 4), (register, 0x4068, 4)` | Signed integer less-than-or-equal (<=) |
| 120 | `0x621468` | **CBRANCH** | `` | `(ram, 0x62147c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x621468` | **CAST** | `(unique, 0x100002cf, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 122 | `0x621470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x621470` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x621470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x621474` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x621478` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4068, 4), (unique, 0x100002c7, 4)` | Signed integer less-than (<) |
| 127 | `0x621478` | **CBRANCH** | `` | `(ram, 0x6214c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x621478` | **CAST** | `(unique, 0x100002c7, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 129 | `0x621480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x621480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x621484` | **BRANCH** | `` | `(ram, 0x621490, 1)` | Unconditional jump to target address |
| 132 | `0x621488` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 133 | `0x62148c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 134 | `0x62148c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x621490` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x621490` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x621490` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x621494` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x621494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x621494` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 141 | `0x621494` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 142 | `0x62149c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x62149c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4050, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x62149c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6214a0` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 146 | `0x6214a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x6214a4` | **CBRANCH** | `` | `(ram, 0x6214b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6214ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 149 | `0x6214ac` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4050, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6214ac` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6214ac` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6214ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000297, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6214b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x6214b0` | **CBRANCH** | `` | `(ram, 0x6214c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6214b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x6214b4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x6214b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6214b8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x6214bc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100002d3, 4), (register, 0x4070, 4)` | Signed integer less-than-or-equal (<=) |
| 160 | `0x6214bc` | **CBRANCH** | `` | `(ram, 0x621488, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6214bc` | **CAST** | `(unique, 0x100002d3, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 162 | `0x6214c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x6214c4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x6214c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6214c8` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4058, 1)` | Sign-extend integer to a larger bit-width |
| 166 | `0x6214c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6214c8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6214c8` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6214d0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100002d7, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 170 | `0x6214d0` | **CBRANCH** | `` | `(ram, 0x6214d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6214d0` | **CAST** | `(unique, 0x100002d7, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 172 | `0x6214d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x6214d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6214d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| id | (register, 0x4000, 1) | ? | — | 645 | 658 | 13 |
| active2 | (register, 0x4010, 1) | ? | — | 28 | 28 | 0 |
| active1 | (register, 0x4008, 1) | ? | — | 20 | 20 | 0 |
| active4 | (register, 0x4020, 1) | ? | — | 44 | 44 | 0 |
| active3 | (register, 0x4018, 1) | ? | — | 36 | 36 | 0 |
| active6 | (register, 0x4030, 1) | ? | — | 60 | 60 | 0 |
| active5 | (register, 0x4028, 1) | ? | — | 52 | 52 | 0 |
| active8 | (stack, 0x0, 1) | ? | — | 76 | 76 | 0 |
| active7 | (register, 0x4038, 1) | ? | — | 68 | 68 | 0 |
| active10 | (stack, 0x10, 1) | ? | — | 98 | 98 | 0 |
| active9 | (stack, 0x8, 1) | ? | — | 87 | 87 | 0 |
| active12 | (stack, 0x20, 1) | ? | — | 117 | 117 | 0 |
| active11 | (stack, 0x18, 1) | ? | — | 109 | 109 | 0 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 428 | 636 | 208 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 204 | 635 | 431 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 123 | 623 | 500 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 149 | 539 | 390 |
| uVar4 | (register, 0x4060, 4) | ? | — | 543 | 667 | 124 |
| uVar4 | (register, 0x4060, 4) | ? | — | 541 | 543 | 2 |
| uVar4 | (register, 0x4060, 4) | ? | — | 542 | 543 | 1 |
| uVar4 | (register, 0x4060, 4) | ? | — | 540 | 543 | 3 |
| uVar4 | (register, 0x4060, 4) | ? | — | 539 | 543 | 4 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 206 | 662 | 456 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 125 | 660 | 535 |
| cVar3 | (register, 0x4058, 1) | ? | — | 175 | 550 | 375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| active2 | typedef bool8 uchar | 1 |
| active1 | typedef bool8 uchar | 1 |
| active4 | typedef bool8 uchar | 1 |
| active3 | typedef bool8 uchar | 1 |
| active6 | typedef bool8 uchar | 1 |
| active5 | typedef bool8 uchar | 1 |
| active8 | typedef bool8 uchar | 1 |
| active7 | typedef bool8 uchar | 1 |
| active10 | typedef bool8 uchar | 1 |
| active9 | typedef bool8 uchar | 1 |
| active12 | typedef bool8 uchar | 1 |
| active11 | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4050, 8) | 0x6214c8 | PTRSUB@0x6214d4 |
| uVar4 | (register, 0x4060, 4) | 0x6214c8 | CAST@0x6214d0 |
| cVar3 | (register, 0x4058, 1) | 0x6214c8 | INT_SEXT@0x6214c8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 79

## Decompiler AST

Nodes: 367 | Edges: 366

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6213a0 | — |
| block_1 | BlockNode | B1 | 0x621434 | — |
| block_2 | BlockNode | B2 | 0x62144c | — |
| block_3 | BlockNode | B3 | 0x621470 | — |
| block_4 | BlockNode | B4 | 0x621458 | — |
| block_5 | BlockNode | B5 | 0x621464 | — |
| block_6 | BlockNode | B6 | 0x62147c | — |
| block_7 | BlockNode | B7 | 0x621490 | — |
| block_8 | BlockNode | B8 | 0x6214a8 | — |
| block_9 | BlockNode | B9 | 0x6214c4 | — |
| block_10 | BlockNode | B10 | 0x6214b4 | — |
| block_11 | BlockNode | B11 | 0x621488 | — |
| block_12 | BlockNode | B12 | 0x6214c8 | — |
| block_13 | BlockNode | B13 | 0x6214d4 | — |
| block_14 | BlockNode | B14 | 0x6214d8 | — |
| block_15 | BlockNode | B15 | 0x62142c | — |
| stmt_0 | StmtNode | assignment | 0x6213a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6213a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6213a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6213a0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6213a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6213a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6213a0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6213a0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6213a0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6213a0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6213a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6213a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6213a0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6213a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6213b4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6213b4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6213b4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | store | 0x6213c0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6213c0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6213c4 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6213c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6213c4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | store | 0x6213c8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6213c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000107, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6213c8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6213cc | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6213cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6213cc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | store | 0x6213d0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6213d0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000117, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6213d0 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6213d4 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6213d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6213d4 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | store | 0x6213d8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6213d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000127, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6213d8 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000127, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6213dc | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6213dc | 38 |
| expr_77 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6213dc | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | store | 0x6213e0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6213e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000137, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6213e0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6213e4 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6213e4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6213e4 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | store | 0x6213e8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6213e8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000147, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6213e8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6213ec | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6213ec | 50 |
| expr_101 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6213ec | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | store | 0x6213f0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6213f0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000157, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6213f0 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000157, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6213f4 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6213f4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6213f4 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | store | 0x6213f8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6213f8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000167, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6213f8 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6213fc | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6213fc | 62 |
| expr_125 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6213fc | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | store | 0x621404 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x621404 | 65 |
| expr_131 | ExprNode | (unique, 0x10000177, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x621404 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000177, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x621408 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x621408 | 68 |
| expr_137 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x621408 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | store | 0x621410 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x10, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x621410 | 71 |
| expr_143 | ExprNode | (unique, 0x10000187, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x621410 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x621414 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x621414 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x621414 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | store | 0x62141c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x18, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x62141c | 77 |
| expr_155 | ExprNode | (unique, 0x10000197, 8) (register, 0x4058, 8), (const, 0x3d6, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62141c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000197, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x621420 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x621420 | 80 |
| expr_161 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x621420 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000076, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | store | 0x621424 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x20, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x621424 | 83 |
| expr_167 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4050, 8), (const, 0x3d6, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x621424 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x621428 | 85 |
| expr_171 | ExprNode | None (ram, 0x621434, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x62142c | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | store | 0x621430 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x621430 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x415, 8) | — | — |
| stmt_178 | StmtNode | load | 0x621434 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x621434 | 90 |
| expr_181 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x621434 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | load | 0x621438 | 92 |
| expr_185 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x621438 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x415, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x621438 | 94 |
| expr_189 | ExprNode | (register, 0x4068, 8) (unique, 0x4b100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x621438 | 95 |
| expr_191 | ExprNode | (register, 0x4068, 8) (unique, 0x4b100, 1) | — | — |
| stmt_192 | StmtNode | load | 0x621440 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x621440 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4050, 8), (const, 0x3d6, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x621440 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x621444 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 4) (unique, 0x4b100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x621448 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x621448 | 101 |
| expr_203 | ExprNode | None (ram, 0x621458, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x621448 | 102 |
| expr_205 | ExprNode | (register, 0x4068, 4) (unique, 0x4b100, 1) | — | — |
| stmt_206 | StmtNode | load | 0x621450 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x621450 | 104 |
| expr_209 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4050, 8), (const, 0x41, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x621450 | 105 |
| expr_211 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x621450 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x621450 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000287, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x621454 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x621454 | 109 |
| expr_219 | ExprNode | None (ram, 0x621470, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | load | 0x621458 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x621458 | 111 |
| expr_223 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x621458 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f6, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62145c | 113 |
| expr_227 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x62145c | 114 |
| expr_229 | ExprNode | (register, 0x4068, 4) (unique, 0x4b100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x621460 | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002cb, 4), (register, 0x4068, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x621460 | 116 |
| expr_233 | ExprNode | None (ram, 0x62142c, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x621460 | 117 |
| expr_235 | ExprNode | (unique, 0x100002cb, 4) (register, 0x4060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x621464 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x621468 | 119 |
| expr_239 | ExprNode | (unique, 0x2200, 1) (unique, 0x100002cf, 4), (register, 0x4068, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x621468 | 120 |
| expr_241 | ExprNode | None (ram, 0x62147c, 1), (unique, 0x2200, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x621468 | 121 |
| expr_243 | ExprNode | (unique, 0x100002cf, 4) (register, 0x4060, 4) | — | — |
| stmt_244 | StmtNode | load | 0x621470 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x621470 | 123 |
| expr_247 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x621470 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x621474 | 125 |
| expr_251 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x621478 | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (register, 0x4068, 4), (unique, 0x100002c7, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x621478 | 127 |
| expr_255 | ExprNode | None (ram, 0x6214c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x621478 | 128 |
| expr_257 | ExprNode | (unique, 0x100002c7, 4) (register, 0x4060, 4) | — | — |
| stmt_258 | StmtNode | store | 0x621480 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x621480 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x415, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x621484 | 131 |
| expr_263 | ExprNode | None (ram, 0x621490, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x621488 | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | store | 0x62148c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x62148c | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x415, 8) | — | — |
| stmt_270 | StmtNode | load | 0x621490 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x621490 | 136 |
| expr_273 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x621490 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | load | 0x621494 | 138 |
| expr_277 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x621494 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x415, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x621494 | 140 |
| expr_281 | ExprNode | (register, 0x4070, 8) (unique, 0x4b100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x621494 | 141 |
| expr_283 | ExprNode | (register, 0x4070, 8) (unique, 0x4b100, 1) | — | — |
| stmt_284 | StmtNode | load | 0x62149c | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x62149c | 143 |
| expr_287 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4050, 8), (const, 0x3d6, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x62149c | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023f, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x6214a0 | 145 |
| expr_291 | ExprNode | (register, 0x4070, 4) (unique, 0x4b100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6214a4 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x6214a4 | 147 |
| expr_295 | ExprNode | None (ram, 0x6214b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | load | 0x6214ac | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6214ac | 149 |
| expr_299 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4050, 8), (const, 0x41, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6214ac | 150 |
| expr_301 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6214ac | 151 |
| expr_303 | ExprNode | (unique, 0x100002b7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6214ac | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000297, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x6214b0 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6214b0 | 154 |
| expr_309 | ExprNode | None (ram, 0x6214c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | load | 0x6214b4 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6214b4 | 156 |
| expr_313 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6214b4 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f6, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6214b8 | 158 |
| expr_317 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6214bc | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002d3, 4), (register, 0x4070, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6214bc | 160 |
| expr_321 | ExprNode | None (ram, 0x621488, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6214bc | 161 |
| expr_323 | ExprNode | (unique, 0x100002d3, 4) (register, 0x4060, 4) | — | — |
| stmt_324 | StmtNode | load | 0x6214c4 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6214c4 | 163 |
| expr_327 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6214c4 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3f6, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6214c8 | 165 |
| expr_331 | ExprNode | (unique, 0x7c200, 4) (register, 0x4058, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6214c8 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x6214c8 | 167 |
| expr_335 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_336 | StmtNode | assignment | 0x6214c8 | 168 |
| expr_337 | ExprNode | (register, 0x4058, 1) (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x6214d0 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002d7, 4), (unique, 0x7c200, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6214d0 | 170 |
| expr_341 | ExprNode | None (ram, 0x6214d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6214d0 | 171 |
| expr_343 | ExprNode | (unique, 0x100002d7, 4) (register, 0x4060, 4) | — | — |
| stmt_344 | StmtNode | store | 0x6214d4 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6214d4 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x415, 8) | — | — |
| stmt_348 | StmtNode | return | 0x6214d8 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 5 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 6 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 7 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 8 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 9 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 10 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 11 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 12 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 13 | 0x6213a0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 14 | 0x6213b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6213b4 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 16 | 0x6213b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6213c0 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 18 | 0x6213c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 19 | 0x6213c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6213c4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 21 | 0x6213c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6213c8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 23 | 0x6213c8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000107, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 24 | 0x6213c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x6213cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x6213cc | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 27 | 0x6213cc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6213d0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 29 | 0x6213d0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000117, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 30 | 0x6213d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000117, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6213d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x6213d4 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 33 | 0x6213d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6213d8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 35 | 0x6213d8 | (unique, 0x10000127, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000127, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 36 | 0x6213d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000127, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000127, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6213dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x6213dc | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 39 | 0x6213dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6213e0 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 41 | 0x6213e0 | (unique, 0x10000137, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000137, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 42 | 0x6213e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000137, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 43 | 0x6213e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6213e4 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 45 | 0x6213e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6213e8 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 47 | 0x6213e8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000147, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 48 | 0x6213e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000147, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 49 | 0x6213ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x6213ec | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 51 | 0x6213ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6213f0 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 53 | 0x6213f0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000157, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 54 | 0x6213f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000157, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000157, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 55 | 0x6213f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x6213f4 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 57 | 0x6213f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6213f8 | *((unique, 0xbc00, 8)) = (stack, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | exact |
| 59 | 0x6213f8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000167, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 60 | 0x6213f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000167, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6213fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x6213fc | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 63 | 0x6213fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x621404 | *((unique, 0xbc00, 8)) = (stack, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1) | exact |
| 65 | 0x621404 | (unique, 0x10000177, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000177, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 66 | 0x621404 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000177, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000177, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x621408 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x621408 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 69 | 0x621408 | (unique, 0xe300, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x621410 | *((unique, 0xbc00, 8)) = (stack, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x10, 1) | exact |
| 71 | 0x621410 | (unique, 0x10000187, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000187, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 72 | 0x621410 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 73 | 0x621414 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x621414 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 75 | 0x621414 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x62141c | *((unique, 0xbc00, 8)) = (stack, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x18, 1) | exact |
| 77 | 0x62141c | (unique, 0x10000197, 8) = ptrsub((register, 0x4058, 8), (const, 0x3d6, 8)) | (unique, 0x10000197, 8) | (register, 0x4058, 8), (const, 0x3d6, 8) | inferred |
| 78 | 0x62141c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000197, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000197, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 79 | 0x621420 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x621420 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 81 | 0x621420 | (unique, 0xe300, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000076, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x621424 | *((unique, 0xbc00, 8)) = (stack, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x20, 1) | exact |
| 83 | 0x621424 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4050, 8), (const, 0x3d6, 8)) | (unique, 0x100001a7, 8) | (register, 0x4050, 8), (const, 0x3d6, 8) | inferred |
| 84 | 0x621424 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 85 | 0x621428 | branch((ram, 0x621434, 1)) |  | (ram, 0x621434, 1) | inferred |
| 86 | 0x62142c | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 87 | 0x621430 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 88 | 0x621430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x415, 8) | inferred |
| 89 | 0x621434 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x621434 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 91 | 0x621434 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x621438 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x621438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x415, 8) | inferred |
| 94 | 0x621438 | (register, 0x4068, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 8) | (unique, 0x4b100, 1) | inferred |
| 95 | 0x621438 | (register, 0x4068, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 8) | (unique, 0x4b100, 1) | inferred |
| 96 | 0x621440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x621440 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4050, 8), (const, 0x3d6, 8)) | (unique, 0x100001d7, 8) | (register, 0x4050, 8), (const, 0x3d6, 8) | inferred |
| 98 | 0x621440 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 99 | 0x621444 | (register, 0x4068, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 4) | (unique, 0x4b100, 1) | inferred |
| 100 | 0x621448 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x621448 | if ((unique, 0x31500, 1)) goto (ram, 0x621458, 1) |  | (ram, 0x621458, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x621448 | (register, 0x4068, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 4) | (unique, 0x4b100, 1) | inferred |
| 103 | 0x621450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 104 | 0x621450 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4050, 8), (const, 0x41, 8)) | (unique, 0x100001f7, 8) | (register, 0x4050, 8), (const, 0x41, 8) | inferred |
| 105 | 0x621450 | (unique, 0x10000287, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 106 | 0x621450 | (unique, 0x100002a7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x621450 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000287, 8), (register, 0x4068, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000287, 8), (register, 0x4068, 8), (const, 0xa, 8) | inferred |
| 108 | 0x621454 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 109 | 0x621454 | if ((unique, 0x31300, 1)) goto (ram, 0x621470, 1) |  | (ram, 0x621470, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x621458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x621458 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x621458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 113 | 0x62145c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x62145c | (register, 0x4068, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4068, 4) | (unique, 0x4b100, 1) | inferred |
| 115 | 0x621460 | (unique, 0x2400, 1) = int_slessequal((unique, 0x100002cb, 4), (register, 0x4068, 4)) | (unique, 0x2400, 1) | (unique, 0x100002cb, 4), (register, 0x4068, 4) | inferred |
| 116 | 0x621460 | if ((unique, 0x2400, 1)) goto (ram, 0x62142c, 1) |  | (ram, 0x62142c, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x621460 | (unique, 0x100002cb, 4) = cast((register, 0x4060, 4)) | (unique, 0x100002cb, 4) | (register, 0x4060, 4) | inferred |
| 118 | 0x621464 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x621468 | (unique, 0x2200, 1) = int_slessequal((unique, 0x100002cf, 4), (register, 0x4068, 4)) | (unique, 0x2200, 1) | (unique, 0x100002cf, 4), (register, 0x4068, 4) | inferred |
| 120 | 0x621468 | if ((unique, 0x2200, 1)) goto (ram, 0x62147c, 1) |  | (ram, 0x62147c, 1), (unique, 0x2200, 1) | inferred |
| 121 | 0x621468 | (unique, 0x100002cf, 4) = cast((register, 0x4060, 4)) | (unique, 0x100002cf, 4) | (register, 0x4060, 4) | inferred |
| 122 | 0x621470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x621470 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 124 | 0x621470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 125 | 0x621474 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x621478 | (unique, 0x2400, 1) = int_sless((register, 0x4068, 4), (unique, 0x100002c7, 4)) | (unique, 0x2400, 1) | (register, 0x4068, 4), (unique, 0x100002c7, 4) | inferred |
| 127 | 0x621478 | if ((unique, 0x2400, 1)) goto (ram, 0x6214c8, 1) |  | (ram, 0x6214c8, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x621478 | (unique, 0x100002c7, 4) = cast((register, 0x4060, 4)) | (unique, 0x100002c7, 4) | (register, 0x4060, 4) | inferred |
| 129 | 0x621480 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x621480 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x415, 8) | inferred |
| 131 | 0x621484 | branch((ram, 0x621490, 1)) |  | (ram, 0x621490, 1) | inferred |
| 132 | 0x621488 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 133 | 0x62148c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 134 | 0x62148c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x415, 8) | inferred |
| 135 | 0x621490 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x621490 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 137 | 0x621490 | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x621494 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x621494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x415, 8) | inferred |
| 140 | 0x621494 | (register, 0x4070, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4070, 8) | (unique, 0x4b100, 1) | inferred |
| 141 | 0x621494 | (register, 0x4070, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4070, 8) | (unique, 0x4b100, 1) | inferred |
| 142 | 0x62149c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x62149c | (unique, 0x1000023f, 8) = ptrsub((register, 0x4050, 8), (const, 0x3d6, 8)) | (unique, 0x1000023f, 8) | (register, 0x4050, 8), (const, 0x3d6, 8) | inferred |
| 144 | 0x62149c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000023f, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023f, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 145 | 0x6214a0 | (register, 0x4070, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4070, 4) | (unique, 0x4b100, 1) | inferred |
| 146 | 0x6214a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 147 | 0x6214a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6214b4, 1) |  | (ram, 0x6214b4, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x6214ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 149 | 0x6214ac | (unique, 0x1000025f, 8) = ptrsub((register, 0x4050, 8), (const, 0x41, 8)) | (unique, 0x1000025f, 8) | (register, 0x4050, 8), (const, 0x41, 8) | inferred |
| 150 | 0x6214ac | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6214ac | (unique, 0x100002b7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6214ac | (unique, 0xbc00, 8) = ptradd((unique, 0x10000297, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000297, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 153 | 0x6214b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x6214b0 | if ((unique, 0x31300, 1)) goto (ram, 0x6214c4, 1) |  | (ram, 0x6214c4, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x6214b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x6214b4 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x6214b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 158 | 0x6214b8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x6214bc | (unique, 0x2400, 1) = int_slessequal((unique, 0x100002d3, 4), (register, 0x4070, 4)) | (unique, 0x2400, 1) | (unique, 0x100002d3, 4), (register, 0x4070, 4) | inferred |
| 160 | 0x6214bc | if ((unique, 0x2400, 1)) goto (ram, 0x621488, 1) |  | (ram, 0x621488, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x6214bc | (unique, 0x100002d3, 4) = cast((register, 0x4060, 4)) | (unique, 0x100002d3, 4) | (register, 0x4060, 4) | inferred |
| 162 | 0x6214c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x6214c4 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x6214c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3f6, 8) | inferred |
| 165 | 0x6214c8 | (unique, 0x7c200, 4) = int_sext((register, 0x4058, 1)) | (unique, 0x7c200, 4) | (register, 0x4058, 1) | inferred |
| 166 | 0x6214c8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 167 | 0x6214c8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)... | inferred |
| 168 | 0x6214c8 | (register, 0x4058, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1)) | (register, 0x4058, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (... | inferred |
| 169 | 0x6214d0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x100002d7, 4), (unique, 0x7c200, 4)) | (unique, 0x2400, 1) | (unique, 0x100002d7, 4), (unique, 0x7c200, 4) | inferred |
| 170 | 0x6214d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6214d8, 1) |  | (ram, 0x6214d8, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x6214d0 | (unique, 0x100002d7, 4) = cast((register, 0x4060, 4)) | (unique, 0x100002d7, 4) | (register, 0x4060, 4) | inferred |
| 172 | 0x6214d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 173 | 0x6214d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x415, 8) | inferred |
| 174 | 0x6214d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | active8 | typedef bool8 uchar | parameter | 0 | 0 | 0 |
| 8 | active9 | typedef bool8 uchar | parameter | 0 | 0 | 0 |
| 16 | active10 | typedef bool8 uchar | parameter | 0 | 0 | 0 |
| 24 | active11 | typedef bool8 uchar | parameter | 0 | 0 | 0 |
| 32 | active12 | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6213a0\n0x621428"]
    BB1["Block 1\n0x621434\n0x621448"]
    BB2["Block 2\n0x62144c\n0x621454"]
    BB3["Block 3\n0x621470\n0x621478"]
    BB4["Block 4\n0x621458\n0x621460"]
    BB5["Block 5\n0x621464\n0x621468"]
    BB6["Block 6\n0x62147c\n0x621484"]
    BB7["Block 7\n0x621490\n0x6214a4"]
    BB8["Block 8\n0x6214a8\n0x6214b0"]
    BB9["Block 9\n0x6214c4\n0x6214c4"]
    BB10["Block 10\n0x6214b4\n0x6214bc"]
    BB11["Block 11\n0x621488\n0x62148c"]
    BB12["Block 12\n0x6214c8\n0x6214d0"]
    BB13["Block 13\n0x6214d4\n0x6214d4"]
    BB14["Block 14\n0x6214d8\n0x6214d8"]
    BB15["Block 15\n0x62142c\n0x621430"]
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
| 0 | 0x6213a0 | 0x621428 | 0 | 1 |
| 1 | 0x621434 | 0x621448 | 2 | 2 |
| 2 | 0x62144c | 0x621454 | 1 | 2 |
| 3 | 0x621470 | 0x621478 | 1 | 2 |
| 4 | 0x621458 | 0x621460 | 2 | 2 |
| 5 | 0x621464 | 0x621468 | 1 | 2 |
| 6 | 0x62147c | 0x621484 | 2 | 1 |
| 7 | 0x621490 | 0x6214a4 | 2 | 2 |
| 8 | 0x6214a8 | 0x6214b0 | 1 | 2 |
| 9 | 0x6214c4 | 0x6214c4 | 1 | 1 |
| 10 | 0x6214b4 | 0x6214bc | 2 | 2 |
| 11 | 0x621488 | 0x62148c | 1 | 1 |
| 12 | 0x6214c8 | 0x6214d0 | 4 | 2 |
| 13 | 0x6214d4 | 0x6214d4 | 1 | 1 |
| 14 | 0x6214d8 | 0x6214d8 | 2 | 0 |
| 15 | 0x62142c | 0x621430 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6213a0\n0x62142b"]
    BB1["Block 1\n0x62142c\n0x621433"]
    BB2["Block 2\n0x621434\n0x62144b"]
    BB3["Block 3\n0x62144c\n0x621457"]
    BB4["Block 4\n0x621458\n0x621463"]
    BB5["Block 5\n0x621464\n0x62146b"]
    BB6["Block 6\n0x62146c\n0x62146f"]
    BB7["Block 7\n0x621470\n0x62147b"]
    BB8["Block 8\n0x62147c\n0x621487"]
    BB9["Block 9\n0x621488\n0x62148f"]
    BB10["Block 10\n0x621490\n0x6214a7"]
    BB11["Block 11\n0x6214a8\n0x6214b3"]
    BB12["Block 12\n0x6214b4\n0x6214bf"]
    BB13["Block 13\n0x6214c0\n0x6214c3"]
    BB14["Block 14\n0x6214c4\n0x6214c7"]
    BB15["Block 15\n0x6214c8\n0x6214d3"]
    BB16["Block 16\n0x6214d4\n0x6214d7"]
    BB17["Block 17\n0x6214d8\n0x6214db"]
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
| 0 | 0x6213a0 | 0x62142b | 35 |
| 1 | 0x62142c | 0x621433 | 2 |
| 2 | 0x621434 | 0x62144b | 6 |
| 3 | 0x62144c | 0x621457 | 3 |
| 4 | 0x621458 | 0x621463 | 3 |
| 5 | 0x621464 | 0x62146b | 2 |
| 6 | 0x62146c | 0x62146f | 1 |
| 7 | 0x621470 | 0x62147b | 3 |
| 8 | 0x62147c | 0x621487 | 3 |
| 9 | 0x621488 | 0x62148f | 2 |
| 10 | 0x621490 | 0x6214a7 | 6 |
| 11 | 0x6214a8 | 0x6214b3 | 3 |
| 12 | 0x6214b4 | 0x6214bf | 3 |
| 13 | 0x6214c0 | 0x6214c3 | 1 |
| 14 | 0x6214c4 | 0x6214c7 | 1 |
| 15 | 0x6214c8 | 0x6214d3 | 3 |
| 16 | 0x6214d4 | 0x6214d7 | 1 |
| 17 | 0x6214d8 | 0x6214db | 1 |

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
| parameter | active2 | typedef bool8 uchar |
| parameter | active1 | typedef bool8 uchar |
| parameter | active4 | typedef bool8 uchar |
| parameter | active3 | typedef bool8 uchar |
| parameter | active6 | typedef bool8 uchar |
| parameter | active5 | typedef bool8 uchar |
| parameter | active8 | typedef bool8 uchar |
| parameter | active7 | typedef bool8 uchar |
| parameter | active10 | typedef bool8 uchar |
| parameter | active9 | typedef bool8 uchar |
| parameter | active12 | typedef bool8 uchar |
| parameter | active11 | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ActivateItems["ActivateItems"]
    CreateNewMenu_caller["CreateNewMenu"]
    CreateNewMenu_caller --> ActivateItems
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNewMenu` | `CMenuSystem` | `0x62105c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2a0` | — | — | INDIRECTION | No | Yes |
| `0x8d7188` | — | — | DATA | No | Yes |
| `0x621228` | CMenuSystem::CreateNewMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuSystem::ActivateItems | CMenuSystem | DATA | Yes | Yes |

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

