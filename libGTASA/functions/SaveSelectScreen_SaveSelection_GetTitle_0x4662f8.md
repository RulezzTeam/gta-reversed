# Function: `GetTitle`

> **Qualified Name:** `SaveSelectScreen::SaveSelection::GetTitle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4662f8` |
| **Signature** | `GxtChar * GetTitle(SaveSelection * this)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `SaveSelectScreen::SaveSelection` |
| **Class** | `SaveSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x4662f8` .. `0x4664f3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3354
DWARF DIE: 2c574c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetTitle(SaveSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4662f8
 * Qualified namespace: SaveSelectScreen::SaveSelection
 * Class / struct (namespace): SaveSelection
 * Signature: GxtChar * GetTitle(SaveSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: GxtCharStrcat @ 0x31dd00 | (global)
 * CALLEE: IsSCCloudAvailable @ 0x32f040 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * TYPE: GxtChar[260] * | GxtChar[260
 * TYPE: GxtChar * | GxtChar
 * TYPE: SaveSelection * | SaveSelection
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: GxtChar[2] | GxtChar[2
 */

/* MobileMenu.cpp:3354
   DWARF DIE: 2c574c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetTitle(SaveSelection * this) */

GxtChar * __thiscall SaveSelectScreen::SaveSelection::GetTitle(SaveSelection *this)

{
  uint uVar1;
  bool bVar2;
  GxtChar *pGVar3;
  GxtChar (*Tail) [260];
  char *pcVar4;
  GxtChar local_24 [2];
  
  if (this->autosave == false) {
                    /* Begin: inline GxtChar * GetSaveName(SaveSelection * this)
                       Begin: inline int GetSlot(int32 i) */
    uVar1 = this->slotNum;
    if (CGenericGameStorage::ms_Slots[(int)uVar1] == 0) {
                    /* Begin: inline GxtChar * GetSlotFileNamePC(int slotNum) */
      return CGenericGameStorage::ms_SlotFileName[(int)uVar1];
    }
                    /* Begin: inline bool IsCloudSlot(int slotNum) */
    if (((uVar1 | 1) == 7) && (UseCloudSaves)) {
      bVar2 = IsSCCloudAvailable();
      if (!bVar2) {
        builtin_strncpy(gString,"FEM_NC",7);
        goto LAB_004664d4;
      }
      uVar1 = this->slotNum;
      pcVar4 = "FEM_CS%d";
    }
    else {
      pcVar4 = "FEM_SL%d";
    }
    sprintf(gString,pcVar4,(ulong)(uVar1 + 1));
LAB_004664d4:
    pGVar3 = CText::Get(&TheText,gString);
    return pGVar3;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: GxtChar * aSaveTxt@[???]
                       Unresolved local var: GxtChar[2] space@[???] */
  pGVar3 = CText::Get(&TheText,"MOB_ASV");
  local_24[0] = 0x20;
  local_24[1] = 0;
  GxtCharStrcpy(GetTitle::chars,pGVar3);
  GxtCharStrcat(GetTitle::chars,local_24);
                    /* Begin: inline GxtChar * GetSaveName(SaveSelection * this)
                       Begin: inline int GetSlot(int32 i) */
  uVar1 = this->slotNum;
  if (CGenericGameStorage::ms_Slots[(int)uVar1] == 0) {
                    /* Begin: inline GxtChar * GetSlotFileNamePC(int slotNum) */
    Tail = CGenericGameStorage::ms_SlotFileName + (int)uVar1;
    goto LAB_00466490;
  }
                    /* Begin: inline bool IsCloudSlot(int slotNum) */
  if (((uVar1 | 1) == 7) && (UseCloudSaves != false)) {
    bVar2 = IsSCCloudAvailable();
    if (bVar2) {
      uVar1 = this->slotNum;
      pcVar4 = "FEM_CS%d";
      goto LAB_00466420;
    }
    builtin_strncpy(gString,"FEM_NC",7);
  }
  else {
    pcVar4 = "FEM_SL%d";
LAB_00466420:
    sprintf(gString,pcVar4,(ulong)(uVar1 + 1));
  }
  Tail = (GxtChar (*) [260])CText::Get(&TheText,gString);
LAB_00466490:
  GxtCharStrcat(GetTitle::chars,*Tail);
  return GetTitle::chars;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46630c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x46630c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x466310` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x466310` | **CBRANCH** | `` | `(ram, 0x4663a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x466324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000d4, 8), (unique, 0x10000074, 8)` | Direct function call |
| 5 | `0x466324` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x466324` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x466324` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x466324` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x466324` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x83b23d, 8)` | Direct copy/assignment of a value |
| 10 | `0x466324` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x46632c` | **PIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffdc, 2)` | Concatenate two values into a larger one |
| 12 | `0x46632c` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 13 | `0x46632c` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x466340` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x1000007c, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x466340` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x466340` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x466340` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x466340` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x466340` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x466340` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9be8f2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x466344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46634c` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x10000084, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x46634c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46634c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46634c` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46634c` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46634c` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46634c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x9be8f2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x466354` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x466354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x466354` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000016d, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x466354` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000171, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x466354` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 34 | `0x466354` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 35 | `0x46635c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x46635c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x46635c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x466360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x466360` | **CBRANCH** | `` | `(ram, 0x4663f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x466364` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 41 | `0x466368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 42 | `0x46636c` | **CBRANCH** | `` | `(ram, 0x46640c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x46637c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95ddf8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x46637c` | **CBRANCH** | `` | `(ram, 0x46640c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x466380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 46 | `0x466380` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x466380` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x466380` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x466380` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x466380` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x466384` | **CBRANCH** | `` | `(ram, 0x466458, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x466388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x466388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x466398` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006a, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x466398` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x46639c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b245, 8)` | Direct copy/assignment of a value |
| 57 | `0x4663a0` | **BRANCH** | `` | `(ram, 0x466420, 1)` | Unconditional jump to target address |
| 58 | `0x4663a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4663a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4663a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000015d, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x4663a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000161, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4663a8` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 63 | `0x4663a8` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 64 | `0x4663b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x4663b0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4663b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4663b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x4663b4` | **CBRANCH** | `` | `(ram, 0x466428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4663b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Bitwise OR |
| 70 | `0x4663bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 71 | `0x4663c0` | **CBRANCH** | `` | `(ram, 0x46643c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4663d0` | **CBRANCH** | `` | `(ram, 0x46643c, 1), (ram, 0x95ddf8, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4663d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 74 | `0x4663d4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4663d4` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4663d4` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4663d4` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4663d8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 79 | `0x4663d8` | **CBRANCH** | `` | `(ram, 0x4664b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4663dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x4663dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4663ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006e, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x4663ec` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4663f0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b245, 8)` | Direct copy/assignment of a value |
| 85 | `0x4663f4` | **BRANCH** | `` | `(ram, 0x466450, 1)` | Unconditional jump to target address |
| 86 | `0x466404` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xd994ac, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x466404` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x466408` | **BRANCH** | `` | `(ram, 0x466490, 1)` | Unconditional jump to target address |
| 89 | `0x46641c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b255, 8)` | Direct copy/assignment of a value |
| 90 | `0x466420` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000094, 8), (register, 0x4008, 8), (...` | Direct function call |
| 91 | `0x466420` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x466420` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x466420` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x466420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x466420` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x466420` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x466420` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x466420` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x466420` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x466420` | **MULTIEQUAL** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x466420` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x466420` | **MULTIEQUAL** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x466420` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x466424` | **BRANCH** | `` | `(ram, 0x466478, 1)` | Unconditional jump to target address |
| 105 | `0x466434` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xd994ac, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x466434` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x46644c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b255, 8)` | Direct copy/assignment of a value |
| 108 | `0x466450` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000009c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 109 | `0x466450` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x466450` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x466450` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x466450` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x466450` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x466450` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x466450` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x466450` | **MULTIEQUAL** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x466450` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x466450` | **MULTIEQUAL** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x466450` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x466454` | **BRANCH** | `` | `(ram, 0x4664d4, 1)` | Unconditional jump to target address |
| 121 | `0x46646c` | **CALLOTHER** | `(unique, 0x1000013d, 8)` | `(const, 0x10000000, 4), (const, 0x6691b4350046646c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x46646c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000145, 8), (unique, 0x1000013d,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x46646c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x46646c` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(const, 0x0, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46646c` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(const, 0x0, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46646c` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(const, 0x0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x466478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x466478` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x466478` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x466478` | **MULTIEQUAL** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x466478` | **MULTIEQUAL** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x466488` | **CALL** | `(unique, 0x10000175, 8)` | `(ram, 0x319730, 8), (unique, 0x100000dc, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 133 | `0x466488` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x466488` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x466488` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x466488` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x466488` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x466488` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x466488` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x466488` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 141 | `0x466490` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x466490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x466490` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x466490` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x466490` | **MULTIEQUAL** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x466490` | **MULTIEQUAL** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x46649c` | **CALL** | `` | `(ram, 0x31dd00, 8), (unique, 0x1000008c, 8), (unique, 0x1000017d, 8)` | Direct function call |
| 148 | `0x46649c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x46649c` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x46649c` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x46649c` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x46649c` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x46649c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x9be8f2, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x46649c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x4664a0` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9be8f2, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4664a0` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 157 | `0x4664a0` | **COPY** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4)` | Direct copy/assignment of a value |
| 158 | `0x4664a0` | **COPY** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2)` | Direct copy/assignment of a value |
| 159 | `0x4664a0` | **COPY** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1)` | Direct copy/assignment of a value |
| 160 | `0x4664a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 161 | `0x4664b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 162 | `0x4664b0` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 163 | `0x4664b0` | **COPY** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4)` | Direct copy/assignment of a value |
| 164 | `0x4664b0` | **COPY** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2)` | Direct copy/assignment of a value |
| 165 | `0x4664b0` | **COPY** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1)` | Direct copy/assignment of a value |
| 166 | `0x4664b0` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 167 | `0x4664b0` | **COPY** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4)` | Direct copy/assignment of a value |
| 168 | `0x4664b0` | **COPY** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2)` | Direct copy/assignment of a value |
| 169 | `0x4664b0` | **COPY** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1)` | Direct copy/assignment of a value |
| 170 | `0x4664b0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000165, 8)` | Return from current function |
| 171 | `0x4664b0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x4664c8` | **CALLOTHER** | `(unique, 0x1000014d, 8)` | `(const, 0x10000000, 4), (const, 0x6691b435004664c8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 173 | `0x4664c8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000155, 8), (unique, 0x1000014d,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 174 | `0x4664c8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4664c8` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(const, 0x0, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4664c8` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(const, 0x0, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4664c8` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(const, 0x0, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4664d4` | **MULTIEQUAL** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4664d4` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4664d4` | **MULTIEQUAL** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4664d4` | **MULTIEQUAL** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4664f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000e4, 8), (unique, 0x100000ac, 8)` | Direct function call |
| 183 | `0x4664f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 184 | `0x4664f0` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4664f0` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 186 | `0x4664f0` | **INDIRECT** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4664f0` | **COPY** | `(ram, 0xcc0ce8, 4)` | `(ram, 0xcc0ce8, 4)` | Direct copy/assignment of a value |
| 188 | `0x4664f0` | **INDIRECT** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4664f0` | **COPY** | `(ram, 0xcc0cec, 2)` | `(ram, 0xcc0cec, 2)` | Direct copy/assignment of a value |
| 190 | `0x4664f0` | **INDIRECT** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4664f0` | **COPY** | `(ram, 0xcc0cee, 1)` | `(ram, 0xcc0cee, 1)` | Direct copy/assignment of a value |
| 192 | `0x4664f0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4664f0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Tail | (register, 0x4000, 8) | ? | — | 688 | 1050 | 362 |
| Tail | (register, 0x4008, 8) | ? | — | 688 | 1051 | 363 |
| Tail | (register, 0x4008, 8) | ? | — | 688 | 1003 | 315 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 299 | 300 | 1 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 38 | 48 | 10 |
| this | (register, 0x4000, 8) | ? | — | 995 | 1002 | 7 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 266 | 684 | 418 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 332 | 684 | 352 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 119 | 685 | 566 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 195 | 685 | 490 |
| pcVar4 | (register, 0x4008, 8) | ? | — | 272 | 684 | 412 |
| pcVar4 | (register, 0x4008, 8) | ? | — | 125 | 685 | 560 |
| bVar2 | (register, 0x4000, 1) | ? | — | 243 | 246 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 96 | 101 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 250 | 814 | 564 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 103 | 813 | 710 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 208 | 1046 | 838 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 61 | 1049 | 988 |
| uVar1 | (unique, 0x1000006a, 4) | ? | — | 112 | 813 | 701 |
| uVar1 | (unique, 0x1000006e, 4) | ? | — | 259 | 814 | 555 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 819 | 1006 | 187 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 819 | 820 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 820 | 829 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 821 | 826 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 822 | 825 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 822 | 826 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 823 | 825 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 823 | 829 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 824 | 829 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 824 | 824 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SaveSelection * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Tail | GxtChar[260] * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| pGVar3 | GxtChar * | (register, 0x4000, 8) |
| this | SaveSelection * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Tail | (register, 0x4008, 8) | 0x466490 | PTRSUB@0x46649c |
| pcVar4 | (register, 0x4008, 8) | 0x466450 | CALL@0x466450 |
| pcVar4 | (register, 0x4008, 8) | 0x466420 | CALL@0x466420 |
| uVar1 | (unique, 0x1000006a, 4) | 0x466420 | INT_ADD@0x466398 |
| uVar1 | (unique, 0x1000006e, 4) | 0x466450 | INT_ADD@0x4663ec |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x466420 | INDIRECT@0x466420 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x466478 | INDIRECT@0x466488 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x466490 | INDIRECT@0x46649c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 71

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4662f8 | — |
| block_1 | BlockNode | B1 | 0x4663a4 | — |
| block_2 | BlockNode | B2 | 0x4663b8 | — |
| block_3 | BlockNode | B3 | 0x4663c4 | — |
| block_4 | BlockNode | B4 | 0x46643c | — |
| block_5 | BlockNode | B5 | 0x4663d4 | — |
| block_6 | BlockNode | B6 | 0x4664b4 | — |
| block_7 | BlockNode | B7 | 0x4663dc | — |
| block_8 | BlockNode | B8 | 0x466450 | — |
| block_9 | BlockNode | B9 | 0x4664d4 | — |
| block_10 | BlockNode | B10 | 0x466428 | — |
| block_11 | BlockNode | B11 | 0x466314 | — |
| block_12 | BlockNode | B12 | 0x4663f8 | — |
| block_13 | BlockNode | B13 | 0x466364 | — |
| block_14 | BlockNode | B14 | 0x466370 | — |
| block_15 | BlockNode | B15 | 0x46640c | — |
| block_16 | BlockNode | B16 | 0x466380 | — |
| block_17 | BlockNode | B17 | 0x466388 | — |
| block_18 | BlockNode | B18 | 0x466420 | — |
| block_19 | BlockNode | B19 | 0x466458 | — |
| block_20 | BlockNode | B20 | 0x466478 | — |
| block_21 | BlockNode | B21 | 0x466490 | — |
| stmt_0 | StmtNode | load | 0x46630c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46630c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x466310 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x466310 | 3 |
| expr_7 | ExprNode | None (ram, 0x4663a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x466324 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000d4, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x466324 | 5 |
| expr_11 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x466324 | 6 |
| expr_13 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x466324 | 7 |
| expr_15 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x466324 | 8 |
| expr_17 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x466324 | 9 |
| expr_19 | ExprNode | (unique, 0x10000074, 8) (const, 0x83b23d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x466324 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46632c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffde, 2), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x46632c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 2) (const, 0x20, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x46632c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffde, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | call | 0x466340 | 14 |
| expr_29 | ExprNode | None (ram, 0x319dd0, 8), (unique, 0x1000007c, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x466340 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x466340 | 16 |
| expr_33 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x466340 | 17 |
| expr_35 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x466340 | 18 |
| expr_37 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x466340 | 19 |
| expr_39 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x466340 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9be8f2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x466344 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x46634c | 22 |
| expr_45 | ExprNode | None (ram, 0x31dd00, 8), (unique, 0x10000084, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46634c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46634c | 24 |
| expr_49 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46634c | 25 |
| expr_51 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46634c | 26 |
| expr_53 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46634c | 27 |
| expr_55 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46634c | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0x9be8f2, 8) | — | — |
| stmt_58 | StmtNode | load | 0x466354 | 29 |
| expr_59 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x466354 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x466354 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x466354 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x10000171, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x466354 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x466354 | 34 |
| expr_69 | ExprNode | (unique, 0x10000171, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x46635c | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46635c | 36 |
| expr_73 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xd99488, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46635c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x466360 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x466360 | 39 |
| expr_79 | ExprNode | None (ram, 0x4663f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x466364 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x466368 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x46636c | 42 |
| expr_85 | ExprNode | None (ram, 0x46640c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x46637c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0x95ddf8, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x46637c | 44 |
| expr_89 | ExprNode | None (ram, 0x46640c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x466380 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32f040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x466380 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x466380 | 47 |
| expr_95 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x466380 | 48 |
| expr_97 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x466380 | 49 |
| expr_99 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x466380 | 50 |
| expr_101 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x466384 | 51 |
| expr_103 | ExprNode | None (ram, 0x466458, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | load | 0x466388 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x466388 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x466398 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000006a, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x466398 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46639c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (const, 0x83b245, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4663a0 | 57 |
| expr_115 | ExprNode | None (ram, 0x466420, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4663a8 | 58 |
| expr_117 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4663a8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4663a8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4663a8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x10000161, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4663a8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4663a8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000161, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | load | 0x4663b0 | 64 |
| expr_129 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4663b0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xd99488, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4663b0 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4663b4 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4663b4 | 68 |
| expr_137 | ExprNode | None (ram, 0x466428, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4663b8 | 69 |
| expr_139 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4663bc | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4663c0 | 71 |
| expr_143 | ExprNode | None (ram, 0x46643c, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x4663d0 | 72 |
| expr_145 | ExprNode | None (ram, 0x46643c, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4663d4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x32f040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4663d4 | 74 |
| expr_149 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0xf3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4663d4 | 75 |
| expr_151 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0xf3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4663d4 | 76 |
| expr_153 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0xf3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4663d4 | 77 |
| expr_155 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0xf3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4663d8 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x4663d8 | 79 |
| expr_159 | ExprNode | None (ram, 0x4664b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x4663dc | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4663dc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4663ec | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000006e, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4663ec | 83 |
| expr_167 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4663f0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (const, 0x83b245, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x4663f4 | 85 |
| expr_171 | ExprNode | None (ram, 0x466450, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x466404 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xd994ac, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x466404 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (unique, 0x100000c4, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_176 | StmtNode | branch | 0x466408 | 88 |
| expr_177 | ExprNode | None (ram, 0x466490, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x46641c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (const, 0x83b255, 8) | — | — |
| stmt_180 | StmtNode | call | 0x466420 | 90 |
| expr_181 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000094, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_182 | StmtNode | assignment | 0x466420 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x466420 | 92 |
| expr_185 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x466420 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x466420 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x466420 | 95 |
| expr_191 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x7d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x466420 | 96 |
| expr_193 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x466420 | 97 |
| expr_195 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x7d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x466420 | 98 |
| expr_197 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x466420 | 99 |
| expr_199 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x7d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x466420 | 100 |
| expr_201 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x466420 | 101 |
| expr_203 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x7d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x466420 | 102 |
| expr_205 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x466420 | 103 |
| expr_207 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x466424 | 104 |
| expr_209 | ExprNode | None (ram, 0x466478, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x466434 | 105 |
| expr_211 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xd994ac, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x466434 | 106 |
| expr_213 | ExprNode | (register, 0x4098, 8) (unique, 0x100000cc, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x46644c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (const, 0x83b255, 8) | — | — |
| stmt_216 | StmtNode | call | 0x466450 | 108 |
| expr_217 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000009c, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_218 | StmtNode | assignment | 0x466450 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x466450 | 110 |
| expr_221 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x466450 | 111 |
| expr_223 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x110, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x466450 | 112 |
| expr_225 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x466450 | 113 |
| expr_227 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x110, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x466450 | 114 |
| expr_229 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x466450 | 115 |
| expr_231 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x110, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x466450 | 116 |
| expr_233 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x466450 | 117 |
| expr_235 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x110, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x466450 | 118 |
| expr_237 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x466450 | 119 |
| expr_239 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x466454 | 120 |
| expr_241 | ExprNode | None (ram, 0x4664d4, 1) | — | — |
| stmt_242 | StmtNode | call | 0x46646c | 121 |
| expr_243 | ExprNode | (unique, 0x1000013d, 8) (const, 0x10000000, 4), (const, 0x6691b4350046646c, 8) | — | — |
| stmt_244 | StmtNode | call | 0x46646c | 122 |
| expr_245 | ExprNode | None (const, 0x10000004, 4), (unique, 0x10000145, 8), (unique, 0x1000013d, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x46646c | 123 |
| expr_247 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x46646c | 124 |
| expr_249 | ExprNode | (ram, 0xcc0cee, 1) (const, 0x0, 1), (const, 0x400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46646c | 125 |
| expr_251 | ExprNode | (ram, 0xcc0cec, 2) (const, 0x0, 2), (const, 0x400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46646c | 126 |
| expr_253 | ExprNode | (ram, 0xcc0ce8, 4) (const, 0x0, 4), (const, 0x400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x466478 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x466478 | 128 |
| expr_257 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x466478 | 129 |
| expr_259 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x466478 | 130 |
| expr_261 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x466478 | 131 |
| expr_263 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | — | — |
| stmt_264 | StmtNode | call | 0x466488 | 132 |
| expr_265 | ExprNode | (unique, 0x10000175, 8) (ram, 0x319730, 8), (unique, 0x100000dc, 8), (unique,... | — | — |
| stmt_266 | StmtNode | assignment | 0x466488 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x86, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x466488 | 134 |
| expr_269 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x86, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x466488 | 135 |
| expr_271 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x86, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x466488 | 136 |
| expr_273 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x86, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x466488 | 137 |
| expr_275 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x86, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x466488 | 138 |
| expr_277 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x466488 | 139 |
| expr_279 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x466488 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x10000175, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x466490 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x466490 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x466490 | 143 |
| expr_287 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x466490 | 144 |
| expr_289 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x466490 | 145 |
| expr_291 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x466490 | 146 |
| expr_293 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | — | — |
| stmt_294 | StmtNode | call | 0x46649c | 147 |
| expr_295 | ExprNode | None (ram, 0x31dd00, 8), (unique, 0x1000008c, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x46649c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x46649c | 149 |
| expr_299 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x8d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46649c | 150 |
| expr_301 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x8d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46649c | 151 |
| expr_303 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x8d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46649c | 152 |
| expr_305 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x8d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x46649c | 153 |
| expr_307 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x9be8f2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x46649c | 154 |
| expr_309 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4664a0 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9be8f2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4664a0 | 156 |
| expr_313 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4664a0 | 157 |
| expr_315 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4664a0 | 158 |
| expr_317 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x4664a0 | 159 |
| expr_319 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4664a0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_322 | StmtNode | return | 0x4664b0 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4664b0 | 162 |
| expr_325 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4664b0 | 163 |
| expr_327 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4664b0 | 164 |
| expr_329 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x4664b0 | 165 |
| expr_331 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4664b0 | 166 |
| expr_333 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4664b0 | 167 |
| expr_335 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4664b0 | 168 |
| expr_337 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x4664b0 | 169 |
| expr_339 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1) | — | — |
| stmt_340 | StmtNode | return | 0x4664b0 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (unique, 0x10000165, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4664b0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x4664c8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000014d, 8) (const, 0x10000000, 4), (const, 0x6691b435004664c8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x4664c8 | 173 |
| expr_347 | ExprNode | None (const, 0x10000004, 4), (unique, 0x10000155, 8), (unique, 0x1000014d, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x4664c8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4664c8 | 175 |
| expr_351 | ExprNode | (ram, 0xcc0cee, 1) (const, 0x0, 1), (const, 0x410, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4664c8 | 176 |
| expr_353 | ExprNode | (ram, 0xcc0cec, 2) (const, 0x0, 2), (const, 0x410, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4664c8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc0ce8, 4) (const, 0x0, 4), (const, 0x410, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4664d4 | 178 |
| expr_357 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4664d4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4664d4 | 180 |
| expr_361 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4664d4 | 181 |
| expr_363 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | — | — |
| stmt_364 | StmtNode | call | 0x4664f0 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000e4, 8), (unique, 0... | — | — |
| stmt_366 | StmtNode | return | 0x4664f0 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4664f0 | 184 |
| expr_369 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x12b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4664f0 | 185 |
| expr_371 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4664f0 | 186 |
| expr_373 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4), (const, 0x12b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4664f0 | 187 |
| expr_375 | ExprNode | (ram, 0xcc0ce8, 4) (ram, 0xcc0ce8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4664f0 | 188 |
| expr_377 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2), (const, 0x12b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4664f0 | 189 |
| expr_379 | ExprNode | (ram, 0xcc0cec, 2) (ram, 0xcc0cec, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x4664f0 | 190 |
| expr_381 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1), (const, 0x12b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4664f0 | 191 |
| expr_383 | ExprNode | (ram, 0xcc0cee, 1) (ram, 0xcc0cee, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4664f0 | 192 |
| expr_385 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4664f0 | 193 |
| expr_387 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46630c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x46630c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x466310 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x466310 | if ((unique, 0x31500, 1)) goto (ram, 0x4663a4, 1) |  | (ram, 0x4663a4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x466324 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000d4, 8), (unique, 0x10000074, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000d4, 8), (unique, 0x10000074, 8) | inferred |
| 5 | 0x466324 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x26, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x26, 4) | inferred |
| 6 | 0x466324 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x26, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x26, 4) | inferred |
| 7 | 0x466324 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x26, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x26, 4) | inferred |
| 8 | 0x466324 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x26, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x26, 4) | inferred |
| 9 | 0x466324 | (unique, 0x10000074, 8) = copy((const, 0x83b23d, 8)) | (unique, 0x10000074, 8) | (const, 0x83b23d, 8) | inferred |
| 10 | 0x466324 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 11 | 0x46632c | (stack, 0xffffffffffffffdc, 4) = piece((stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 12 | 0x46632c | (stack, 0xffffffffffffffdc, 2) = copy((const, 0x20, 2)) | (stack, 0xffffffffffffffdc, 2) | (const, 0x20, 2) | inferred |
| 13 | 0x46632c | (stack, 0xffffffffffffffde, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffde, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x466340 | (ram, 0x319dd0, 8)((unique, 0x1000007c, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (unique, 0x1000007c, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x466340 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 16 | 0x466340 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x30, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x30, 4) | inferred |
| 17 | 0x466340 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x30, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x30, 4) | inferred |
| 18 | 0x466340 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x30, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x30, 4) | inferred |
| 19 | 0x466340 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x30, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x30, 4) | inferred |
| 20 | 0x466340 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be8f2, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9be8f2, 8) | inferred |
| 21 | 0x466344 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 22 | 0x46634c | (ram, 0x31dd00, 8)((unique, 0x10000084, 8), (unique, 0x23700, 8)) |  | (ram, 0x31dd00, 8), (unique, 0x10000084, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x46634c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x46634c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x3a, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x3a, 4) | inferred |
| 25 | 0x46634c | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x3a, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x46634c | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x3a, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x3a, 4) | inferred |
| 27 | 0x46634c | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x3a, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x3a, 4) | inferred |
| 28 | 0x46634c | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x9be8f2, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x9be8f2, 8) | inferred |
| 29 | 0x466354 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x466354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x466354 | (register, 0x4040, 8) = int_sext((unique, 0x1000016d, 4)) | (register, 0x4040, 8) | (unique, 0x1000016d, 4) | inferred |
| 32 | 0x466354 | (register, 0x4040, 8) = int_sext((unique, 0x10000171, 4)) | (register, 0x4040, 8) | (unique, 0x10000171, 4) | inferred |
| 33 | 0x466354 | (unique, 0x1000016d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000016d, 4) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x466354 | (unique, 0x10000171, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000171, 4) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x46635c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x46635c | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 37 | 0x46635c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x466360 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x466360 | if ((unique, 0x31500, 1)) goto (ram, 0x4663f8, 1) |  | (ram, 0x4663f8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x466364 | (unique, 0x59b00, 4) = int_or((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 41 | 0x466368 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 42 | 0x46636c | if ((register, 0x108, 1)) goto (ram, 0x46640c, 1) |  | (ram, 0x46640c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x46637c | (unique, 0x31500, 1) = int_notequal((ram, 0x95ddf8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x95ddf8, 1), (const, 0x0, 1) | inferred |
| 44 | 0x46637c | if ((unique, 0x31500, 1)) goto (ram, 0x46640c, 1) |  | (ram, 0x46640c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x466380 | (register, 0x4000, 1) = (ram, 0x32f040, 8)() | (register, 0x4000, 1) | (ram, 0x32f040, 8) | inferred |
| 46 | 0x466380 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x60, 4) | inferred |
| 47 | 0x466380 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x60, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x60, 4) | inferred |
| 48 | 0x466380 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x60, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x60, 4) | inferred |
| 49 | 0x466380 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x60, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x60, 4) | inferred |
| 50 | 0x466380 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x60, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x60, 4) | inferred |
| 51 | 0x466384 | if ((register, 0x4000, 1)) goto (ram, 0x466458, 1) |  | (ram, 0x466458, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x466388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x466388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x466398 | (unique, 0x22f00, 4) = (unique, 0x1000006a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006a, 4), (const, 0x1, 4) | exact |
| 55 | 0x466398 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 56 | 0x46639c | (unique, 0x23700, 8) = copy((const, 0x83b245, 8)) | (unique, 0x23700, 8) | (const, 0x83b245, 8) | inferred |
| 57 | 0x4663a0 | branch((ram, 0x466420, 1)) |  | (ram, 0x466420, 1) | inferred |
| 58 | 0x4663a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4663a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x4663a8 | (register, 0x4040, 8) = int_sext((unique, 0x1000015d, 4)) | (register, 0x4040, 8) | (unique, 0x1000015d, 4) | inferred |
| 61 | 0x4663a8 | (register, 0x4040, 8) = int_sext((unique, 0x10000161, 4)) | (register, 0x4040, 8) | (unique, 0x10000161, 4) | inferred |
| 62 | 0x4663a8 | (unique, 0x1000015d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000015d, 4) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x4663a8 | (unique, 0x10000161, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000161, 4) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x4663b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x4663b0 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 66 | 0x4663b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4663b4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x4663b4 | if ((unique, 0x31500, 1)) goto (ram, 0x466428, 1) |  | (ram, 0x466428, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x4663b8 | (unique, 0x59b00, 4) = int_or((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 70 | 0x4663bc | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 71 | 0x4663c0 | if ((register, 0x108, 1)) goto (ram, 0x46643c, 1) |  | (ram, 0x46643c, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4663d0 | if ((ram, 0x95ddf8, 1)) goto (ram, 0x46643c, 1) |  | (ram, 0x46643c, 1), (ram, 0x95ddf8, 1) | inferred |
| 73 | 0x4663d4 | (register, 0x4000, 1) = (ram, 0x32f040, 8)() | (register, 0x4000, 1) | (ram, 0x32f040, 8) | inferred |
| 74 | 0x4663d4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0xf3, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0xf3, 4) | inferred |
| 75 | 0x4663d4 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0xf3, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0xf3, 4) | inferred |
| 76 | 0x4663d4 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0xf3, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0xf3, 4) | inferred |
| 77 | 0x4663d4 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0xf3, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0xf3, 4) | inferred |
| 78 | 0x4663d8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x4663d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4664b4, 1) |  | (ram, 0x4664b4, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x4663dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x4663dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x4663ec | (unique, 0x22f00, 4) = (unique, 0x1000006e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006e, 4), (const, 0x1, 4) | exact |
| 83 | 0x4663ec | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 84 | 0x4663f0 | (unique, 0x23700, 8) = copy((const, 0x83b245, 8)) | (unique, 0x23700, 8) | (const, 0x83b245, 8) | inferred |
| 85 | 0x4663f4 | branch((ram, 0x466450, 1)) |  | (ram, 0x466450, 1) | inferred |
| 86 | 0x466404 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xd994ac, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xd994ac, 8) | inferred |
| 87 | 0x466404 | (register, 0x4008, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0x208, 8)) | (register, 0x4008, 8) | (unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0x208, 8) | inferred |
| 88 | 0x466408 | branch((ram, 0x466490, 1)) |  | (ram, 0x466490, 1) | inferred |
| 89 | 0x46641c | (unique, 0x23700, 8) = copy((const, 0x83b255, 8)) | (unique, 0x23700, 8) | (const, 0x83b255, 8) | inferred |
| 90 | 0x466420 | (ram, 0x32ef30, 8)((unique, 0x10000094, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000094, 8), (register, 0x4008, 8),... | inferred |
| 91 | 0x466420 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x466420 | (unique, 0x1000006a, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (unique, 0x1000006a, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 93 | 0x466420 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7d, 4) | inferred |
| 94 | 0x466420 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 95 | 0x466420 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x7d, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x7d, 4) | inferred |
| 96 | 0x466420 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 97 | 0x466420 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x7d, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x7d, 4) | inferred |
| 98 | 0x466420 | (ram, 0xcc0ce8, 4) = phi((ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | inferred |
| 99 | 0x466420 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x7d, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x7d, 4) | inferred |
| 100 | 0x466420 | (ram, 0xcc0cec, 2) = phi((ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | inferred |
| 101 | 0x466420 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x7d, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x7d, 4) | inferred |
| 102 | 0x466420 | (ram, 0xcc0cee, 1) = phi((ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | inferred |
| 103 | 0x466420 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 104 | 0x466424 | branch((ram, 0x466478, 1)) |  | (ram, 0x466478, 1) | inferred |
| 105 | 0x466434 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd994ac, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xd994ac, 8) | inferred |
| 106 | 0x466434 | (register, 0x4098, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x208, 8)) | (register, 0x4098, 8) | (unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x208, 8) | inferred |
| 107 | 0x46644c | (unique, 0x23700, 8) = copy((const, 0x83b255, 8)) | (unique, 0x23700, 8) | (const, 0x83b255, 8) | inferred |
| 108 | 0x466450 | (ram, 0x32ef30, 8)((unique, 0x1000009c, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000009c, 8), (register, 0x4008, 8),... | inferred |
| 109 | 0x466450 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x466450 | (unique, 0x1000006e, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (unique, 0x1000006e, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 111 | 0x466450 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x110, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x110, 4) | inferred |
| 112 | 0x466450 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 113 | 0x466450 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x110, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x110, 4) | inferred |
| 114 | 0x466450 | (ram, 0xcc0ce8, 4) = phi((ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | inferred |
| 115 | 0x466450 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x110, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x110, 4) | inferred |
| 116 | 0x466450 | (ram, 0xcc0cec, 2) = phi((ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | inferred |
| 117 | 0x466450 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x110, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x110, 4) | inferred |
| 118 | 0x466450 | (ram, 0xcc0cee, 1) = phi((ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | inferred |
| 119 | 0x466450 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 120 | 0x466454 | branch((ram, 0x4664d4, 1)) |  | (ram, 0x4664d4, 1) | inferred |
| 121 | 0x46646c | (unique, 0x1000013d, 8) = (const, 0x10000000, 4)((const, 0x6691b4350046646c, 8)) | (unique, 0x1000013d, 8) | (const, 0x10000000, 4), (const, 0x6691b4350046646c, 8) | inferred |
| 122 | 0x46646c | (const, 0x10000004, 4)((unique, 0x10000145, 8), (unique, 0x1000013d, 8), (const, 0x7, 4)) |  | (const, 0x10000004, 4), (unique, 0x10000145, 8), (unique, 0x1000013... | inferred |
| 123 | 0x46646c | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 124 | 0x46646c | (ram, 0xcc0cee, 1) = indirect((const, 0x0, 1), (const, 0x400, 4)) | (ram, 0xcc0cee, 1) | (const, 0x0, 1), (const, 0x400, 4) | inferred |
| 125 | 0x46646c | (ram, 0xcc0cec, 2) = indirect((const, 0x0, 2), (const, 0x400, 4)) | (ram, 0xcc0cec, 2) | (const, 0x0, 2), (const, 0x400, 4) | inferred |
| 126 | 0x46646c | (ram, 0xcc0ce8, 4) = indirect((const, 0x0, 4), (const, 0x400, 4)) | (ram, 0xcc0ce8, 4) | (const, 0x0, 4), (const, 0x400, 4) | inferred |
| 127 | 0x466478 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 128 | 0x466478 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 129 | 0x466478 | (ram, 0xcc0ce8, 4) = phi((ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | inferred |
| 130 | 0x466478 | (ram, 0xcc0cec, 2) = phi((ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | inferred |
| 131 | 0x466478 | (ram, 0xcc0cee, 1) = phi((ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | inferred |
| 132 | 0x466488 | (unique, 0x10000175, 8) = (ram, 0x319730, 8)((unique, 0x100000dc, 8), (unique, 0x100000a4, 8)) | (unique, 0x10000175, 8) | (ram, 0x319730, 8), (unique, 0x100000dc, 8), (unique, 0x100000a4, 8) | inferred |
| 133 | 0x466488 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x86, 4) | inferred |
| 134 | 0x466488 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x86, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x86, 4) | inferred |
| 135 | 0x466488 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x86, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x86, 4) | inferred |
| 136 | 0x466488 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x86, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x86, 4) | inferred |
| 137 | 0x466488 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x86, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x86, 4) | inferred |
| 138 | 0x466488 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 139 | 0x466488 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 140 | 0x466488 | (register, 0x4000, 8) = cast((unique, 0x10000175, 8)) | (register, 0x4000, 8) | (unique, 0x10000175, 8) | inferred |
| 141 | 0x466490 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 142 | 0x466490 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 143 | 0x466490 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 144 | 0x466490 | (ram, 0xcc0ce8, 4) = phi((ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | inferred |
| 145 | 0x466490 | (ram, 0xcc0cec, 2) = phi((ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | inferred |
| 146 | 0x466490 | (ram, 0xcc0cee, 1) = phi((ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | inferred |
| 147 | 0x46649c | (ram, 0x31dd00, 8)((unique, 0x1000008c, 8), (unique, 0x1000017d, 8)) |  | (ram, 0x31dd00, 8), (unique, 0x1000008c, 8), (unique, 0x1000017d, 8) | inferred |
| 148 | 0x46649c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4) | inferred |
| 149 | 0x46649c | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x8d, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x8d, 4) | inferred |
| 150 | 0x46649c | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x8d, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x8d, 4) | inferred |
| 151 | 0x46649c | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x8d, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x8d, 4) | inferred |
| 152 | 0x46649c | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x8d, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x8d, 4) | inferred |
| 153 | 0x46649c | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be8f2, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x9be8f2, 8) | inferred |
| 154 | 0x46649c | (unique, 0x1000017d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4664a0 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9be8f2, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9be8f2, 8) | inferred |
| 156 | 0x4664a0 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 157 | 0x4664a0 | (ram, 0xcc0ce8, 4) = copy((ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4) | inferred |
| 158 | 0x4664a0 | (ram, 0xcc0cec, 2) = copy((ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2) | inferred |
| 159 | 0x4664a0 | (ram, 0xcc0cee, 1) = copy((ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1) | inferred |
| 160 | 0x4664a0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 161 | 0x4664b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x4664b0 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 163 | 0x4664b0 | (ram, 0xcc0ce8, 4) = copy((ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4) | inferred |
| 164 | 0x4664b0 | (ram, 0xcc0cec, 2) = copy((ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2) | inferred |
| 165 | 0x4664b0 | (ram, 0xcc0cee, 1) = copy((ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1) | inferred |
| 166 | 0x4664b0 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 167 | 0x4664b0 | (ram, 0xcc0ce8, 4) = copy((ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4) | inferred |
| 168 | 0x4664b0 | (ram, 0xcc0cec, 2) = copy((ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2) | inferred |
| 169 | 0x4664b0 | (ram, 0xcc0cee, 1) = copy((ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1) | inferred |
| 170 | 0x4664b0 | return (unique, 0x10000165, 8) |  | (const, 0x0, 8), (unique, 0x10000165, 8) | inferred |
| 171 | 0x4664b0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x4664c8 | (unique, 0x1000014d, 8) = (const, 0x10000000, 4)((const, 0x6691b435004664c8, 8)) | (unique, 0x1000014d, 8) | (const, 0x10000000, 4), (const, 0x6691b435004664c8, 8) | inferred |
| 173 | 0x4664c8 | (const, 0x10000004, 4)((unique, 0x10000155, 8), (unique, 0x1000014d, 8), (const, 0x7, 4)) |  | (const, 0x10000004, 4), (unique, 0x10000155, 8), (unique, 0x1000014... | inferred |
| 174 | 0x4664c8 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 175 | 0x4664c8 | (ram, 0xcc0cee, 1) = indirect((const, 0x0, 1), (const, 0x410, 4)) | (ram, 0xcc0cee, 1) | (const, 0x0, 1), (const, 0x410, 4) | inferred |
| 176 | 0x4664c8 | (ram, 0xcc0cec, 2) = indirect((const, 0x0, 2), (const, 0x410, 4)) | (ram, 0xcc0cec, 2) | (const, 0x0, 2), (const, 0x410, 4) | inferred |
| 177 | 0x4664c8 | (ram, 0xcc0ce8, 4) = indirect((const, 0x0, 4), (const, 0x410, 4)) | (ram, 0xcc0ce8, 4) | (const, 0x0, 4), (const, 0x410, 4) | inferred |
| 178 | 0x4664d4 | (ram, 0x95ddf8, 1) = phi((ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (ram, 0x95ddf8, 1) | inferred |
| 179 | 0x4664d4 | (ram, 0xcc0ce8, 4) = phi((ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (ram, 0xcc0ce8, 4) | inferred |
| 180 | 0x4664d4 | (ram, 0xcc0cec, 2) = phi((ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (ram, 0xcc0cec, 2) | inferred |
| 181 | 0x4664d4 | (ram, 0xcc0cee, 1) = phi((ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (ram, 0xcc0cee, 1) | inferred |
| 182 | 0x4664f0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000e4, 8), (unique, 0x100000ac, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000e4, 8), (unique, 0x100000ac, 8) | inferred |
| 183 | 0x4664f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x4664f0 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x12b, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x12b, 4) | inferred |
| 185 | 0x4664f0 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 186 | 0x4664f0 | (ram, 0xcc0ce8, 4) = indirect((ram, 0xcc0ce8, 4), (const, 0x12b, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4), (const, 0x12b, 4) | inferred |
| 187 | 0x4664f0 | (ram, 0xcc0ce8, 4) = copy((ram, 0xcc0ce8, 4)) | (ram, 0xcc0ce8, 4) | (ram, 0xcc0ce8, 4) | inferred |
| 188 | 0x4664f0 | (ram, 0xcc0cec, 2) = indirect((ram, 0xcc0cec, 2), (const, 0x12b, 4)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2), (const, 0x12b, 4) | inferred |
| 189 | 0x4664f0 | (ram, 0xcc0cec, 2) = copy((ram, 0xcc0cec, 2)) | (ram, 0xcc0cec, 2) | (ram, 0xcc0cec, 2) | inferred |
| 190 | 0x4664f0 | (ram, 0xcc0cee, 1) = indirect((ram, 0xcc0cee, 1), (const, 0x12b, 4)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1), (const, 0x12b, 4) | inferred |
| 191 | 0x4664f0 | (ram, 0xcc0cee, 1) = copy((ram, 0xcc0cee, 1)) | (ram, 0xcc0cee, 1) | (ram, 0xcc0cee, 1) | inferred |
| 192 | 0x4664f0 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 193 | 0x4664f0 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4662f8\n0x466310"]
    BB1["Block 1\n0x4663a4\n0x4663b4"]
    BB2["Block 2\n0x4663b8\n0x4663c0"]
    BB3["Block 3\n0x4663c4\n0x4663d0"]
    BB4["Block 4\n0x46643c\n0x46644c"]
    BB5["Block 5\n0x4663d4\n0x4663d8"]
    BB6["Block 6\n0x4664b4\n0x4664d0"]
    BB7["Block 7\n0x4663dc\n0x4663f4"]
    BB8["Block 8\n0x466450\n0x466454"]
    BB9["Block 9\n0x4664d4\n0x4664f0"]
    BB10["Block 10\n0x466428\n0x4664b0"]
    BB11["Block 11\n0x466314\n0x466360"]
    BB12["Block 12\n0x4663f8\n0x466408"]
    BB13["Block 13\n0x466364\n0x46636c"]
    BB14["Block 14\n0x466370\n0x46637c"]
    BB15["Block 15\n0x46640c\n0x46641c"]
    BB16["Block 16\n0x466380\n0x466384"]
    BB17["Block 17\n0x466388\n0x4663a0"]
    BB18["Block 18\n0x466420\n0x466424"]
    BB19["Block 19\n0x466458\n0x466474"]
    BB20["Block 20\n0x466478\n0x46648c"]
    BB21["Block 21\n0x466490\n0x4664b0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4662f8 | 0x466310 | 0 | 2 |
| 1 | 0x4663a4 | 0x4663b4 | 1 | 2 |
| 2 | 0x4663b8 | 0x4663c0 | 1 | 2 |
| 3 | 0x4663c4 | 0x4663d0 | 1 | 2 |
| 4 | 0x46643c | 0x46644c | 2 | 1 |
| 5 | 0x4663d4 | 0x4663d8 | 1 | 2 |
| 6 | 0x4664b4 | 0x4664d0 | 1 | 1 |
| 7 | 0x4663dc | 0x4663f4 | 1 | 1 |
| 8 | 0x466450 | 0x466454 | 2 | 1 |
| 9 | 0x4664d4 | 0x4664f0 | 2 | 0 |
| 10 | 0x466428 | 0x4664b0 | 1 | 0 |
| 11 | 0x466314 | 0x466360 | 1 | 2 |
| 12 | 0x4663f8 | 0x466408 | 1 | 1 |
| 13 | 0x466364 | 0x46636c | 1 | 2 |
| 14 | 0x466370 | 0x46637c | 1 | 2 |
| 15 | 0x46640c | 0x46641c | 2 | 1 |
| 16 | 0x466380 | 0x466384 | 1 | 2 |
| 17 | 0x466388 | 0x4663a0 | 1 | 1 |
| 18 | 0x466420 | 0x466424 | 2 | 1 |
| 19 | 0x466458 | 0x466474 | 1 | 1 |
| 20 | 0x466478 | 0x46648c | 2 | 1 |
| 21 | 0x466490 | 0x4664b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4662f8\n0x466313"]
    BB1["Block 1\n0x466314\n0x466363"]
    BB2["Block 2\n0x466364\n0x46636f"]
    BB3["Block 3\n0x466370\n0x46637f"]
    BB4["Block 4\n0x466380\n0x466387"]
    BB5["Block 5\n0x466388\n0x4663a3"]
    BB6["Block 6\n0x4663a4\n0x4663b7"]
    BB7["Block 7\n0x4663b8\n0x4663c3"]
    BB8["Block 8\n0x4663c4\n0x4663d3"]
    BB9["Block 9\n0x4663d4\n0x4663db"]
    BB10["Block 10\n0x4663dc\n0x4663f7"]
    BB11["Block 11\n0x4663f8\n0x46640b"]
    BB12["Block 12\n0x46640c\n0x46641f"]
    BB13["Block 13\n0x466420\n0x466427"]
    BB14["Block 14\n0x466428\n0x46643b"]
    BB15["Block 15\n0x46643c\n0x46644f"]
    BB16["Block 16\n0x466450\n0x466457"]
    BB17["Block 17\n0x466458\n0x466477"]
    BB18["Block 18\n0x466478\n0x46648f"]
    BB19["Block 19\n0x466490\n0x46649f"]
    BB20["Block 20\n0x4664a0\n0x4664b3"]
    BB21["Block 21\n0x4664b4\n0x4664d3"]
    BB22["Block 22\n0x4664d4\n0x4664f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4662f8 | 0x466313 | 7 |
| 1 | 0x466314 | 0x466363 | 20 |
| 2 | 0x466364 | 0x46636f | 3 |
| 3 | 0x466370 | 0x46637f | 4 |
| 4 | 0x466380 | 0x466387 | 2 |
| 5 | 0x466388 | 0x4663a3 | 7 |
| 6 | 0x4663a4 | 0x4663b7 | 5 |
| 7 | 0x4663b8 | 0x4663c3 | 3 |
| 8 | 0x4663c4 | 0x4663d3 | 4 |
| 9 | 0x4663d4 | 0x4663db | 2 |
| 10 | 0x4663dc | 0x4663f7 | 7 |
| 11 | 0x4663f8 | 0x46640b | 5 |
| 12 | 0x46640c | 0x46641f | 5 |
| 13 | 0x466420 | 0x466427 | 2 |
| 14 | 0x466428 | 0x46643b | 5 |
| 15 | 0x46643c | 0x46644f | 5 |
| 16 | 0x466450 | 0x466457 | 2 |
| 17 | 0x466458 | 0x466477 | 8 |
| 18 | 0x466478 | 0x46648f | 6 |
| 19 | 0x466490 | 0x46649f | 4 |
| 20 | 0x4664a0 | 0x4664b3 | 5 |
| 21 | 0x4664b4 | 0x4664d3 | 8 |
| 22 | 0x4664d4 | 0x4664f3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 2 | 9 |
| 1 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 16 | 19 |
| 13 | 20 |
| 11 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SaveSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319dd0, 8) |
| call_arg | callee: (ram, 0x31dd00, 8) |
| call_arg | callee: (ram, 0x32f040, 8) |
| call_arg | callee: (ram, 0x32f040, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31dd00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000165 |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTitle["GetTitle"]
    Get_callee["Get"]
    GetTitle -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    GetTitle -->|"call"| GxtCharStrcpy_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    GetTitle -->|"call"| GxtCharStrcat_callee
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    GetTitle -->|"call"| IsSCCloudAvailable_callee
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    GetTitle -->|"call"| IsSCCloudAvailable_callee
    sprintf_callee["sprintf"]
    GetTitle -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    GetTitle -->|"call"| sprintf_callee
    None_callee[""]
    GetTitle -->|"call"| None_callee
    None_callee[""]
    GetTitle -->|"call"| None_callee
    Get_callee["Get"]
    GetTitle -->|"call"| Get_callee
    GxtCharStrcat_callee["GxtCharStrcat"]
    GetTitle -->|"call"| GxtCharStrcat_callee
    None_callee[""]
    GetTitle -->|"call"| None_callee
    None_callee[""]
    GetTitle -->|"call"| None_callee
    Get_callee["Get"]
    GetTitle -->|"call"| Get_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x466324` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x466340` | No | Yes | GxtCharStrcpy |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x46634c` | No | Yes | GxtCharStrcat |
| `IsSCCloudAvailable` | `—` | `0x32f040` | `0x466380` | No | Yes | IsSCCloudAvailable |
| `IsSCCloudAvailable` | `—` | `0x32f040` | `0x4663d4` | No | Yes | IsSCCloudAvailable |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x466420` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x466450` | No | Yes | sprintf |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x46646c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x46646c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x466488` | No | Yes | Get |
| `GxtCharStrcat` | `—` | `0x31dd00` | `0x46649c` | No | Yes | GxtCharStrcat |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4664c8` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x4664c8` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x4664f0` | No | Yes | Get |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee58` | — | — | INDIRECTION | No | Yes |
| `0x8a8e18` | — | — | DATA | No | Yes |
| `0x926970` | — | — | DATA | No | Yes |
| `0x9267a8` | — | — | DATA | No | Yes |
| `0x926698` | — | — | DATA | No | Yes |

## Class Context: `SaveSelection`

```mermaid
classDiagram
    class SaveSelection {
        MenuSelection super_MenuSelection
        int slotNum
        bool autosave
        GetColor()
        GetTitle()
    }
    note "No inheritance relations found"
```

