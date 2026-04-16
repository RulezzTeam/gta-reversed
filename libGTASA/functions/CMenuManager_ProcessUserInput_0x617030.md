# Function: `ProcessUserInput`

> **Qualified Name:** `CMenuManager::ProcessUserInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617030` |
| **Signature** | `void ProcessUserInput(CMenuManager * this, bool8 GoDownMenu, bool8 GoUpMenu, bool8 EnterMenuOption, bool8 GoBackOneMenu, Int8 LeftRight)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x617030` .. `0x6172bf` |

## Function Metadata

**Comment:**

Frontend.cpp:1873
DWARF DIE: aeb920
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessUserInput(CMenuManager * this, bool8 GoDownMenu, bool8 GoUpMenu, bool8 EnterMenuOption, bool8 GoBackOneMenu, Int8 LeftRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617030
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ProcessUserInput(CMenuManager * this, bool8 GoDownMenu, bool8 GoUpMenu, bool8 EnterMenuOption, bool8 GoBackOneMenu, Int8 LeftRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckRedefineControlInput @ 0x328010 | CMenuManager
 * CALLEE: GetNumberOfMenuOptions @ 0x6172c0 | CMenuManager
 * CALLEE: ProcessMenuOptions @ 0x617504 | CMenuManager
 * CALLEE: CheckSliderMovement @ 0x6179d8 | CMenuManager
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool8[4] | bool8[4
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: byte | byte
 */

/* Frontend.cpp:1873
   DWARF DIE: aeb920
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessUserInput(CMenuManager * this, bool8 GoDownMenu, bool8
   GoUpMenu, bool8 EnterMenuOption, bool8 GoBackOneMenu, Int8 LeftRight) */

void __thiscall
CMenuManager::ProcessUserInput
          (CMenuManager *this,bool8 GoDownMenu,bool8 GoUpMenu,bool8 EnterMenuOption,
          bool8 GoBackOneMenu,Int8 LeftRight)

{
  bool8 bVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  bool8 local_34 [4];
  
                    /* Unresolved local var: Int32 old_CurrentOption@[???] */
  if ((this->CurrentScreen != ',') &&
     (local_34[0] = GoBackOneMenu, bVar1 = CheckRedefineControlInput(this), bVar1 == '\0')) {
    bVar2 = GetNumberOfMenuOptions(this);
    if ((GoDownMenu != '\0') && (1 < bVar2)) {
      cVar5 = this->CurrentScreen;
      iVar6 = this->CurrentOption;
      if (cVar5 != '\x05') goto LAB_006170c0;
      cVar5 = '\x05';
      while( true ) {
        if ((&DAT_00986b62)[(long)cVar5 * 0xe2 + (long)iVar6 * 0x12] != '\x14') break;
LAB_006170c0:
        iVar6 = iVar6 + 1;
        this->CurrentOption = iVar6;
      }
      if ((0xb < iVar6) || ((&DAT_00986b62)[(long)cVar5 * 0xe2 + (long)iVar6 * 0x12] == '\0')) {
        this->CurrentOption = (uint)((&DAT_00986b62)[(long)cVar5 * 0xe2] == '\x01');
      }
    }
    bVar2 = GetNumberOfMenuOptions(this);
    if ((GoUpMenu != '\0') && (1 < bVar2)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 starting_option@[???] */
      lVar3 = (long)this->CurrentScreen;
      iVar6 = this->CurrentOption;
      lVar8 = (long)iVar6;
      if ((int)(uint)((&DAT_00986b62)[lVar3 * 0xe2] == '\x01') < iVar6) {
        pcVar4 = (char *)((long)&CLoadingScreen::m_nChunksToLoad + lVar3 * 0xe2 + lVar8 * 0x12);
        do {
          iVar6 = iVar6 + -1;
          this->CurrentOption = iVar6;
          cVar5 = *pcVar4;
          pcVar4 = pcVar4 + -0x12;
        } while (cVar5 == '\x14');
      }
      else {
        if (iVar6 < 0xb) {
          lVar7 = lVar8 + -1;
          pcVar4 = &DAT_00986b74 + lVar3 * 0xe2 + lVar8 * 0x12;
          do {
            if (*pcVar4 == '\0') break;
            lVar7 = lVar7 + 1;
            iVar6 = iVar6 + 1;
            pcVar4 = pcVar4 + 0x12;
            this->CurrentOption = iVar6;
          } while (lVar7 < 10);
        }
        if ((&DAT_00986b62)[lVar3 * 0xe2 + (long)iVar6 * 0x12] == '\x14') {
          pcVar4 = (char *)((long)&CLoadingScreen::m_nChunksToLoad +
                           lVar3 * 0xe2 + (long)iVar6 * 0x12);
          do {
            iVar6 = iVar6 + -1;
            this->CurrentOption = iVar6;
            cVar5 = *pcVar4;
            pcVar4 = pcVar4 + -0x12;
          } while (cVar5 == '\x14');
        }
      }
    }
    if (EnterMenuOption != '\0') {
      if (this->CurrentScreen == '\'') {
        this->m_bJustEnteredOption = true;
        this->m_EditingControlOptions = '\x01';
        this->pControlEdit = &this->m_KeyPressedCode;
        this->MouseInBounds = 0x10;
      }
      ProcessMenuOptions(this,'\0',local_34,EnterMenuOption);
    }
    if ((LeftRight != '\0') &&
       ((&DAT_00986b6b)[(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12] ==
        '\x0f')) {
      ProcessMenuOptions(this,LeftRight,local_34,'\0');
      CheckSliderMovement(this,LeftRight);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61704c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x61704c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61705c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| 3 | `0x617064` | **CBRANCH** | `` | `(ram, 0x617078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61706c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328010, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x61706c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100001b7, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61706c` | **COPY** | `(unique, 0x100001b7, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 7 | `0x617074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x617074` | **CBRANCH** | `` | `(ram, 0x61708c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x617088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x617090` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6172c0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x617090` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x617098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x617098` | **CBRANCH** | `` | `(ram, 0x617114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6170a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (register, 0x4000, 1)` | Unsigned integer less-than (<) |
| 15 | `0x6170a4` | **CBRANCH** | `` | `(ram, 0x617114, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6170a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6170a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6170ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6170ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6170b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6170b4` | **CBRANCH** | `` | `(ram, 0x6170c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6170b8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 23 | `0x6170bc` | **BRANCH** | `` | `(ram, 0x6170c8, 1)` | Unconditional jump to target address |
| 24 | `0x6170c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x6170c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6170c0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6170c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 28 | `0x6170c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6170c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6170c8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6170d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6170dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 33 | `0x6170e0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6170e0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x12, 8)` | Integer multiplication |
| 35 | `0x6170e0` | **INT_ADD** | `(register, 0x4060, 8)` | `(unique, 0x51700, 8), (unique, 0x6df00, 8)` | Integer addition |
| 36 | `0x6170e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6170e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x6170e4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6170e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 40 | `0x6170ec` | **CBRANCH** | `` | `(ram, 0x6170c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6170f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xb, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 42 | `0x6170f4` | **CBRANCH** | `` | `(ram, 0x6170fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6170f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x6170f8` | **CBRANCH** | `` | `(ram, 0x617114, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x617100` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe2, 8)` | Integer multiplication |
| 46 | `0x617104` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x617104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x617104` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x617108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 50 | `0x617110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 51 | `0x617110` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x617110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x617118` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6172c0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x617118` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x617120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x617120` | **CBRANCH** | `` | `(ram, 0x61721c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x617128` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (register, 0x4000, 1)` | Unsigned integer less-than (<) |
| 58 | `0x61712c` | **CBRANCH** | `` | `(ram, 0x61721c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x617134` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x617134` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x617134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x617140` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 63 | `0x617144` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cf, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x617144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x617144` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x617148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x617148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x61714c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 69 | `0x617154` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x617158` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x61715c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001b8, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 72 | `0x61715c` | **CBRANCH** | `` | `(ram, 0x617190, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x61715c` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 74 | `0x617168` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 75 | `0x61716c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x12, 8)` | Integer multiplication |
| 76 | `0x61716c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 77 | `0x617170` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8)` | Integer addition |
| 78 | `0x617170` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x986b50, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x617170` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 80 | `0x617170` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 81 | `0x617174` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x1000009a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x617174` | **COPY** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 83 | `0x617178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 84 | `0x617178` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001a7, 8), (unique, 0x100001af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x617178` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x617178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x61717c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x61717c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 89 | `0x617184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 90 | `0x617188` | **CBRANCH** | `` | `(ram, 0x617178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x617188` | **COPY** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 92 | `0x617194` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 93 | `0x617194` | **CBRANCH** | `` | `(ram, 0x6171d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6171a0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 95 | `0x6171a4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 96 | `0x6171a8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0x12, 8)` | Integer multiplication |
| 97 | `0x6171a8` | **INT_ADD** | `(register, 0x4060, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 98 | `0x6171ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6171ac` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x986b74, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6171b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 101 | `0x6171b0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6171b0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6171b0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6171b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x6171b4` | **CBRANCH** | `` | `(ram, 0x6171d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6171b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x6171bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x6171c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6171c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 110 | `0x6171c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6171cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Signed integer less-than (<) |
| 112 | `0x6171cc` | **CBRANCH** | `` | `(ram, 0x6171b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6171d0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6171d4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 115 | `0x6171dc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x6171dc` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x12, 8)` | Integer multiplication |
| 117 | `0x6171dc` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x51700, 8), (unique, 0x6df00, 8)` | Integer addition |
| 118 | `0x6171e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d7, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6171e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x6171e0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6171e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 122 | `0x6171e8` | **CBRANCH** | `` | `(ram, 0x61721c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6171f0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x6171f8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 125 | `0x6171fc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x12, 8)` | Integer multiplication |
| 126 | `0x6171fc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 127 | `0x617200` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8)` | Integer addition |
| 128 | `0x617200` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x986b50, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x617200` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 130 | `0x617200` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 131 | `0x617204` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x1000009e, 4), (const, 0xffffffff, 4)` | Integer addition |
| 132 | `0x617204` | **COPY** | `(unique, 0x10000197, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 133 | `0x617208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 134 | `0x617208` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x617208` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x617208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x61720c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x61720c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 139 | `0x617214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 140 | `0x617218` | **CBRANCH** | `` | `(ram, 0x617208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x617218` | **COPY** | `(unique, 0x1000019f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 142 | `0x617220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x617220` | **CBRANCH** | `` | `(ram, 0x61725c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x617224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x617224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x617228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 147 | `0x61722c` | **CBRANCH** | `` | `(ram, 0x617248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x617234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x61723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x1, 1)` | Store value to memory address |
| 150 | `0x61723c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x1b44, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x61723c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x61723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x1, 1)` | Store value to memory address |
| 153 | `0x617240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 154 | `0x617240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x617244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 156 | `0x617244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b3c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x617248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x617258` | **CALL** | `` | `(ram, 0x617504, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, ...` | Direct function call |
| 159 | `0x617258` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61725c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x617260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x617260` | **CBRANCH** | `` | `(ram, 0x617078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x617268` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x617268` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 165 | `0x617268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x61726c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x61726c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 168 | `0x61726c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x61727c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 170 | `0x617280` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 171 | `0x617280` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 172 | `0x617284` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x617284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x617284` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x986b6b, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x617288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 176 | `0x61728c` | **CBRANCH** | `` | `(ram, 0x617078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x617290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6172a0` | **CALL** | `` | `(ram, 0x617504, 8), (register, 0x4000, 8), (register, 0x4028, 1), (un...` | Direct function call |
| 179 | `0x6172a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6172bc` | **CALL** | `` | `(ram, 0x6179d8, 8), (register, 0x4000, 8), (register, 0x4028, 1)` | Direct function call |
| 181 | `0x6172bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x6172bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (register, 0x4060, 8) | ? | — | 239 | 411 | 172 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 428 | 1058 | 630 |
| lVar7 | (register, 0x4058, 8) | ? | — | 428 | 1058 | 630 |
| lVar7 | (register, 0x4058, 8) | ? | — | 410 | 1058 | 648 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 515 | 1139 | 624 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 435 | 1151 | 716 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 105 | 1139 | 1034 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 217 | 1180 | 963 |
| iVar6 | (unique, 0x1000009a, 4) | ? | — | 250 | 1180 | 930 |
| iVar6 | (unique, 0x1000009e, 4) | ? | — | 491 | 1181 | 690 |
| iVar6 | (register, 0x4040, 4) | ? | — | 515 | 1138 | 623 |
| iVar6 | (register, 0x4040, 4) | ? | — | 130 | 1139 | 1009 |
| iVar6 | (register, 0x4048, 4) | ? | — | 250 | 1180 | 930 |
| iVar6 | (register, 0x4048, 4) | ? | — | 491 | 1181 | 690 |
| iVar6 | (register, 0x4050, 4) | ? | — | 464 | 1181 | 717 |
| iVar6 | (register, 0x4050, 4) | ? | — | 435 | 1151 | 716 |
| cVar5 | (unique, 0x49f00, 1) | ? | — | 497 | 506 | 9 |
| cVar5 | (unique, 0x49f00, 1) | ? | — | 256 | 265 | 9 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 102 | 1250 | 1148 |
| cVar5 | (register, 0x4048, 1) | ? | — | 1250 | 1251 | 1 |
| cVar5 | (register, 0x4048, 1) | ? | — | 125 | 1251 | 1126 |
| cVar5 | (register, 0x4048, 1) | ? | — | 1251 | 1252 | 1 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 416 | 1077 | 661 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 452 | 1077 | 625 |
| pcVar4 | (unique, 0x10000197, 8) | ? | — | 972 | 1294 | 322 |
| pcVar4 | (unique, 0x1000019f, 8) | ? | — | 972 | 1295 | 323 |
| pcVar4 | (unique, 0x100001a7, 8) | ? | — | 973 | 1296 | 323 |
| pcVar4 | (unique, 0x100001af, 8) | ? | — | 973 | 1297 | 324 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 496 | 972 | 476 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 255 | 973 | 718 |
| pcVar4 | (register, 0x4060, 8) | ? | — | 421 | 1077 | 656 |
| lVar3 | (register, 0x4040, 8) | ? | — | 207 | 486 | 279 |
| local_34 | (unique, 0x100001b7, 1) | ? | — | 1190 | 1298 | 108 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1190 | 1191 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1191 | 1192 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1192 | 1196 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1193 | 1196 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1194 | 1196 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1194 | 1195 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1195 | 1195 | 0 |
| GoUpMenu | (register, 0x4010, 1) | ? | — | 188 | 188 | 0 |
| GoDownMenu | (register, 0x4008, 1) | ? | — | 85 | 85 | 0 |
| GoBackOneMenu | (register, 0x4020, 1) | ? | — | 1298 | 1298 | 0 |
| EnterMenuOption | (register, 0x4018, 1) | ? | — | 274 | 319 | 45 |
| LeftRight | (register, 0x4028, 1) | ? | — | 322 | 390 | 68 |
| this | (register, 0x4000, 8) | ? | — | 52 | 1292 | 1240 |
| bVar2 | (register, 0x4000, 1) | ? | — | 82 | 90 | 8 |
| bVar2 | (register, 0x4000, 1) | ? | — | 185 | 193 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 52 | 55 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GoUpMenu | typedef bool8 uchar | 1 |
| GoDownMenu | typedef bool8 uchar | 1 |
| GoBackOneMenu | typedef bool8 uchar | 1 |
| EnterMenuOption | typedef bool8 uchar | 1 |
| LeftRight | typedef Int8 char | 1 |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4058, 8) | 0x6171b0 | INT_ADD@0x6171b8 |
| iVar6 | (unique, 0x1000009a, 4) | 0x617178 | INT_ADD@0x617174 |
| iVar6 | (unique, 0x1000009e, 4) | 0x617208 | INT_ADD@0x617204 |
| iVar6 | (register, 0x4040, 4) | 0x6170c0 | INT_ADD@0x6170c0 |
| iVar6 | (register, 0x4040, 4) | 0x6170c8 | INT_SEXT@0x6170e0, INT_SLESS@0x6170f4, MULTIEQUAL@0x6170c0 |
| iVar6 | (register, 0x4050, 4) | 0x6171d0 | INT_SEXT@0x6171dc, INT_SEXT@0x6171f0, MULTIEQUAL@0x617208 |
| iVar6 | (register, 0x4050, 4) | 0x6171b0 | INT_ADD@0x6171bc, MULTIEQUAL@0x6171d0 |
| cVar5 | (register, 0x4048, 1) | 0x6170c0 | MULTIEQUAL@0x6170c8 |
| cVar5 | (register, 0x4048, 1) | 0x6170c8 | INT_SEXT@0x6170d0, MULTIEQUAL@0x6170c0 |
| pcVar4 | (register, 0x4040, 8) | 0x617208 | PTRADD@0x61720c, LOAD@0x61720c |
| pcVar4 | (register, 0x4040, 8) | 0x617178 | PTRADD@0x61717c, LOAD@0x61717c |
| pcVar4 | (register, 0x4060, 8) | 0x6171b0 | LOAD@0x6171b0, PTRADD@0x6171c4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x61725c | INDIRECT@0x6172a0 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 146

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617030 | — |
| block_1 | BlockNode | B1 | 0x617068 | — |
| block_2 | BlockNode | B2 | 0x61708c | — |
| block_3 | BlockNode | B3 | 0x61709c | — |
| block_4 | BlockNode | B4 | 0x6170a8 | — |
| block_5 | BlockNode | B5 | 0x6170b8 | — |
| block_6 | BlockNode | B6 | 0x6170c8 | — |
| block_7 | BlockNode | B7 | 0x6170f0 | — |
| block_8 | BlockNode | B8 | 0x6170f8 | — |
| block_9 | BlockNode | B9 | 0x6170fc | — |
| block_10 | BlockNode | B10 | 0x6170c0 | — |
| block_11 | BlockNode | B11 | 0x617114 | — |
| block_12 | BlockNode | B12 | 0x617124 | — |
| block_13 | BlockNode | B13 | 0x617130 | — |
| block_14 | BlockNode | B14 | 0x617190 | — |
| block_15 | BlockNode | B15 | 0x617198 | — |
| block_16 | BlockNode | B16 | 0x6171b0 | — |
| block_17 | BlockNode | B17 | 0x6171b8 | — |
| block_18 | BlockNode | B18 | 0x6171d0 | — |
| block_19 | BlockNode | B19 | 0x6171ec | — |
| block_20 | BlockNode | B20 | 0x617208 | — |
| block_21 | BlockNode | B21 | 0x617160 | — |
| block_22 | BlockNode | B22 | 0x617178 | — |
| block_23 | BlockNode | B23 | 0x61721c | — |
| block_24 | BlockNode | B24 | 0x617224 | — |
| block_25 | BlockNode | B25 | 0x617230 | — |
| block_26 | BlockNode | B26 | 0x617248 | — |
| block_27 | BlockNode | B27 | 0x61725c | — |
| block_28 | BlockNode | B28 | 0x617264 | — |
| block_29 | BlockNode | B29 | 0x617290 | — |
| block_30 | BlockNode | B30 | 0x617078 | — |
| stmt_0 | StmtNode | load | 0x61704c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61704c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61705c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x617064 | 3 |
| expr_7 | ExprNode | None (ram, 0x617078, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x61706c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328010, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61706c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x100001b7, 1), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61706c | 6 |
| expr_13 | ExprNode | (unique, 0x100001b7, 1) (register, 0x4020, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x617074 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x617074 | 8 |
| expr_17 | ExprNode | None (ram, 0x61708c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x617088 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x617090 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x6172c0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x617090 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x52, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x617098 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x617098 | 13 |
| expr_27 | ExprNode | None (ram, 0x617114, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6170a0 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6170a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x617114, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6170a8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6170a8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6170ac | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6170ac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6170b0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6170b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6170c0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6170b8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 1) (const, 0x5, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6170bc | 23 |
| expr_47 | ExprNode | None (ram, 0x6170c8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6170c0 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6170c0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6170c0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6170c4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6170c4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6170c8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6170c8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6170d0 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6170dc | 32 |
| expr_65 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0xe2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6170e0 | 33 |
| expr_67 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6170e0 | 34 |
| expr_69 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x12, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6170e0 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (unique, 0x51700, 8), (unique, 0x6df00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6170e4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x6170e4 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6170e4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6170e8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6170ec | 40 |
| expr_81 | ExprNode | None (ram, 0x6170c0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6170f4 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (const, 0xb, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6170f4 | 42 |
| expr_85 | ExprNode | None (ram, 0x6170fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6170f8 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6170f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x617114, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x617100 | 45 |
| expr_91 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0xe2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x617104 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | load | 0x617104 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x617104 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x617108 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | store | 0x617110 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x617110 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x617110 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | call | 0x617118 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x6172c0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x617118 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x617120 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x617120 | 56 |
| expr_113 | ExprNode | None (ram, 0x61721c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x617128 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x61712c | 58 |
| expr_117 | ExprNode | None (ram, 0x61721c, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | load | 0x617134 | 59 |
| expr_119 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x617134 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x617134 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x617140 | 62 |
| expr_125 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x617144 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cf, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | load | 0x617144 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x617144 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_132 | StmtNode | load | 0x617148 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x617148 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x61714c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x617154 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x617158 | 70 |
| expr_141 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61715c | 71 |
| expr_143 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x61715c | 72 |
| expr_145 | ExprNode | None (ram, 0x617190, 1), (unique, 0x2b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x61715c | 73 |
| expr_147 | ExprNode | (unique, 0x100001b8, 4) (register, 0x4058, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x617168 | 74 |
| expr_149 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x61716c | 75 |
| expr_151 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0x12, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x61716c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x617170 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x617170 | 78 |
| expr_157 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x986b50, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x617170 | 79 |
| expr_159 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000af, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x617170 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x617174 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (unique, 0x1000009a, 4), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x617174 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | store | 0x617178 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x617178 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x617178 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x617178 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x61717c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_176 | StmtNode | load | 0x61717c | 88 |
| expr_177 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x617184 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x14, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x617188 | 90 |
| expr_181 | ExprNode | None (ram, 0x617178, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x617188 | 91 |
| expr_183 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x617194 | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x617194 | 93 |
| expr_187 | ExprNode | None (ram, 0x6171d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6171a0 | 94 |
| expr_189 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6171a4 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6171a8 | 96 |
| expr_193 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0x12, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6171a8 | 97 |
| expr_195 | ExprNode | (register, 0x4060, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6171ac | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x6171ac | 99 |
| expr_199 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x986b74, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6171b0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6171b0 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6171b0 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6171b0 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6171b4 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6171b4 | 105 |
| expr_211 | ExprNode | None (ram, 0x6171d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6171b8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6171bc | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6171c4 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6171c8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6171c8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6171cc | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0xa, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6171cc | 112 |
| expr_225 | ExprNode | None (ram, 0x6171b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6171d0 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x6171d4 | 114 |
| expr_229 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6171dc | 115 |
| expr_231 | ExprNode | (unique, 0x6db00, 8) (register, 0x4050, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6171dc | 116 |
| expr_233 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x12, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6171dc | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (unique, 0x51700, 8), (unique, 0x6df00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6171e0 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d7, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | load | 0x6171e0 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6171e0 | 120 |
| expr_241 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6171e4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x6171e8 | 122 |
| expr_245 | ExprNode | None (ram, 0x61721c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6171f0 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6171f8 | 124 |
| expr_249 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6171fc | 125 |
| expr_251 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x12, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6171fc | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x617200 | 127 |
| expr_255 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x617200 | 128 |
| expr_257 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x986b50, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x617200 | 129 |
| expr_259 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x617200 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x617204 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 4) (unique, 0x1000009e, 4), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x617204 | 132 |
| expr_265 | ExprNode | (unique, 0x10000197, 8) (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | store | 0x617208 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x617208 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x617208 | 135 |
| expr_271 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x617208 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x61720c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_276 | StmtNode | load | 0x61720c | 138 |
| expr_277 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x617214 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x14, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x617218 | 140 |
| expr_281 | ExprNode | None (ram, 0x617208, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x617218 | 141 |
| expr_283 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x617220 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x617220 | 143 |
| expr_287 | ExprNode | None (ram, 0x61725c, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | load | 0x617224 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x617224 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x617228 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x27, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x61722c | 147 |
| expr_295 | ExprNode | None (ram, 0x617248, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x617234 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_298 | StmtNode | store | 0x61723c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x61723c | 150 |
| expr_301 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x1b44, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x61723c | 151 |
| expr_303 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_304 | StmtNode | store | 0x61723c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | store | 0x617240 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x617240 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_310 | StmtNode | store | 0x617244 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x617244 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b3c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x617248 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_316 | StmtNode | call | 0x617258 | 158 |
| expr_317 | ExprNode | None (ram, 0x617504, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, 0x2... | — | — |
| stmt_318 | StmtNode | assignment | 0x617258 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x13f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61725c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x617260 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x617260 | 162 |
| expr_325 | ExprNode | None (ram, 0x617078, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | load | 0x617268 | 163 |
| expr_327 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x617268 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x617268 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_332 | StmtNode | load | 0x61726c | 166 |
| expr_333 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x61726c | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61726c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x61727c | 169 |
| expr_339 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x617280 | 170 |
| expr_341 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x617280 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x617284 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | load | 0x617284 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x617284 | 174 |
| expr_349 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x986b6b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x617288 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x61728c | 176 |
| expr_353 | ExprNode | None (ram, 0x617078, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x617290 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6172a0 | 178 |
| expr_357 | ExprNode | None (ram, 0x617504, 8), (register, 0x4000, 8), (register, 0x4028, 1), (uniqu... | — | — |
| stmt_358 | StmtNode | assignment | 0x6172a0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x16e, 4) | — | — |
| stmt_360 | StmtNode | call | 0x6172bc | 180 |
| expr_361 | ExprNode | None (ram, 0x6179d8, 8), (register, 0x4000, 8), (register, 0x4028, 1) | — | — |
| stmt_362 | StmtNode | return | 0x6172bc | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6172bc | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x186, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61704c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x61704c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 2 | 0x61705c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 3 | 0x617064 | if ((register, 0x108, 1)) goto (ram, 0x617078, 1) |  | (ram, 0x617078, 1), (register, 0x108, 1) | inferred |
| 4 | 0x61706c | (register, 0x4000, 1) = (ram, 0x328010, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328010, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x61706c | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x100001b7, 1), (const, 0x34, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x100001b7, 1), (const, 0x34, 4) | inferred |
| 6 | 0x61706c | (unique, 0x100001b7, 1) = copy((register, 0x4020, 1)) | (unique, 0x100001b7, 1) | (register, 0x4020, 1) | inferred |
| 7 | 0x617074 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x617074 | if ((unique, 0x31500, 1)) goto (ram, 0x61708c, 1) |  | (ram, 0x61708c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x617088 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x617090 | (register, 0x4000, 1) = (ram, 0x6172c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6172c0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x617090 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x52, 4) | inferred |
| 12 | 0x617098 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 13 | 0x617098 | if ((unique, 0x31500, 1)) goto (ram, 0x617114, 1) |  | (ram, 0x617114, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6170a0 | (register, 0x105, 1) = int_less((const, 0x1, 1), (register, 0x4000, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x6170a4 | if ((register, 0x105, 1)) goto (ram, 0x617114, 1) |  | (ram, 0x617114, 1), (register, 0x105, 1) | inferred |
| 16 | 0x6170a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6170a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 18 | 0x6170ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6170ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x6170b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 21 | 0x6170b4 | if ((register, 0x108, 1)) goto (ram, 0x6170c0, 1) |  | (ram, 0x6170c0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6170b8 | (register, 0x4048, 1) = copy((const, 0x5, 1)) | (register, 0x4048, 1) | (const, 0x5, 1) | inferred |
| 23 | 0x6170bc | branch((ram, 0x6170c8, 1)) |  | (ram, 0x6170c8, 1) | inferred |
| 24 | 0x6170c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x6170c0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x6170c0 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 27 | 0x6170c4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 28 | 0x6170c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x6170c8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 30 | 0x6170c8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 31 | 0x6170d0 | (register, 0x4050, 8) = int_sext((register, 0x4048, 1)) | (register, 0x4050, 8) | (register, 0x4048, 1) | inferred |
| 32 | 0x6170dc | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe2, 8) | inferred |
| 33 | 0x6170e0 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 34 | 0x6170e0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x12, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x12, 8) | inferred |
| 35 | 0x6170e0 | (register, 0x4060, 8) = (unique, 0x51700, 8) + (unique, 0x6df00, 8) | (register, 0x4060, 8) | (unique, 0x51700, 8), (unique, 0x6df00, 8) | exact |
| 36 | 0x6170e4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6170e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x6170e4 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 39 | 0x6170e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 40 | 0x6170ec | if ((register, 0x108, 1)) goto (ram, 0x6170c0, 1) |  | (ram, 0x6170c0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6170f4 | (unique, 0x2800, 1) = int_sless((const, 0xb, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0xb, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x6170f4 | if ((unique, 0x2800, 1)) goto (ram, 0x6170fc, 1) |  | (ram, 0x6170fc, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x6170f8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x6170f8 | if ((unique, 0x31300, 1)) goto (ram, 0x617114, 1) |  | (ram, 0x617114, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x617100 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe2, 8) | inferred |
| 46 | 0x617104 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c7, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 47 | 0x617104 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x617104 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 49 | 0x617108 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 50 | 0x617110 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 51 | 0x617110 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 52 | 0x617110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 53 | 0x617118 | (register, 0x4000, 1) = (ram, 0x6172c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6172c0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x617118 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4) | inferred |
| 55 | 0x617120 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 56 | 0x617120 | if ((unique, 0x31500, 1)) goto (ram, 0x61721c, 1) |  | (ram, 0x61721c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x617128 | (register, 0x105, 1) = int_less((const, 0x1, 1), (register, 0x4000, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x61712c | if ((register, 0x105, 1)) goto (ram, 0x61721c, 1) |  | (ram, 0x61721c, 1), (register, 0x105, 1) | inferred |
| 59 | 0x617134 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x617134 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 61 | 0x617134 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 62 | 0x617140 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 63 | 0x617144 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000cf, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cf, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 64 | 0x617144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x617144 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 66 | 0x617148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x617148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x61714c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 69 | 0x617154 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 70 | 0x617158 | (register, 0x4060, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x61715c | (unique, 0x2b00, 1) = int_sless((unique, 0x100001b8, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001b8, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x61715c | if ((unique, 0x2b00, 1)) goto (ram, 0x617190, 1) |  | (ram, 0x617190, 1), (unique, 0x2b00, 1) | inferred |
| 73 | 0x61715c | (unique, 0x100001b8, 4) = cast((register, 0x4058, 4)) | (unique, 0x100001b8, 4) | (register, 0x4058, 4) | inferred |
| 74 | 0x617168 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 75 | 0x61716c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 76 | 0x61716c | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 77 | 0x617170 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (register, 0x4040, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8) | exact |
| 78 | 0x617170 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x986b50, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x986b50, 8) | inferred |
| 79 | 0x617170 | (unique, 0x100001cc, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000af, 8) | inferred |
| 80 | 0x617170 | (register, 0x4040, 8) = cast((unique, 0x100001d4, 8)) | (register, 0x4040, 8) | (unique, 0x100001d4, 8) | inferred |
| 81 | 0x617174 | (register, 0x4048, 4) = (unique, 0x1000009a, 4) + (const, 0xffffffff, 4) | (register, 0x4048, 4) | (unique, 0x1000009a, 4), (const, 0xffffffff, 4) | exact |
| 82 | 0x617174 | (unique, 0x100001a7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001a7, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x617178 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 84 | 0x617178 | (register, 0x4040, 8) = phi((unique, 0x100001a7, 8), (unique, 0x100001af, 8)) | (register, 0x4040, 8) | (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | inferred |
| 85 | 0x617178 | (unique, 0x1000009a, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x1000009a, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 86 | 0x617178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x61717c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 88 | 0x61717c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 89 | 0x617184 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x14, 1) | inferred |
| 90 | 0x617188 | if ((register, 0x108, 1)) goto (ram, 0x617178, 1) |  | (ram, 0x617178, 1), (register, 0x108, 1) | inferred |
| 91 | 0x617188 | (unique, 0x100001af, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001af, 8) | (register, 0x4040, 8) | inferred |
| 92 | 0x617194 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 93 | 0x617194 | if ((unique, 0x2800, 1)) goto (ram, 0x6171d0, 1) |  | (ram, 0x6171d0, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x6171a0 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 95 | 0x6171a4 | (register, 0x4058, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 96 | 0x6171a8 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 97 | 0x6171a8 | (register, 0x4060, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4060, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 98 | 0x6171ac | (unique, 0x23700, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6171ac | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x986b74, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x986b74, 8) | inferred |
| 100 | 0x6171b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 101 | 0x6171b0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x6171b0 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x6171b0 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x6171b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x6171b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6171d0, 1) |  | (ram, 0x6171d0, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x6171b8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 107 | 0x6171bc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 108 | 0x6171c4 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 109 | 0x6171c8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 110 | 0x6171c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x6171cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0xa, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 112 | 0x6171cc | if ((unique, 0x2400, 1)) goto (ram, 0x6171b0, 1) |  | (ram, 0x6171b0, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x6171d0 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 114 | 0x6171d4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 115 | 0x6171dc | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 116 | 0x6171dc | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x12, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x12, 8) | inferred |
| 117 | 0x6171dc | (register, 0x4058, 8) = (unique, 0x51700, 8) + (unique, 0x6df00, 8) | (register, 0x4058, 8) | (unique, 0x51700, 8), (unique, 0x6df00, 8) | exact |
| 118 | 0x6171e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d7, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 119 | 0x6171e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x6171e0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 121 | 0x6171e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 122 | 0x6171e8 | if ((register, 0x108, 1)) goto (ram, 0x61721c, 1) |  | (ram, 0x61721c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x6171f0 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 124 | 0x6171f8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 125 | 0x6171fc | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x12, 8) | inferred |
| 126 | 0x6171fc | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 127 | 0x617200 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (register, 0x4040, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8) | exact |
| 128 | 0x617200 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x986b50, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x986b50, 8) | inferred |
| 129 | 0x617200 | (unique, 0x100001bc, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000b7, 8) | inferred |
| 130 | 0x617200 | (register, 0x4040, 8) = cast((unique, 0x100001c4, 8)) | (register, 0x4040, 8) | (unique, 0x100001c4, 8) | inferred |
| 131 | 0x617204 | (register, 0x4048, 4) = (unique, 0x1000009e, 4) + (const, 0xffffffff, 4) | (register, 0x4048, 4) | (unique, 0x1000009e, 4), (const, 0xffffffff, 4) | exact |
| 132 | 0x617204 | (unique, 0x10000197, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000197, 8) | (register, 0x4040, 8) | inferred |
| 133 | 0x617208 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 134 | 0x617208 | (register, 0x4040, 8) = phi((unique, 0x10000197, 8), (unique, 0x1000019f, 8)) | (register, 0x4040, 8) | (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | inferred |
| 135 | 0x617208 | (unique, 0x1000009e, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x1000009e, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 136 | 0x617208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 137 | 0x61720c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 138 | 0x61720c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 139 | 0x617214 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x14, 1) | inferred |
| 140 | 0x617218 | if ((register, 0x108, 1)) goto (ram, 0x617208, 1) |  | (ram, 0x617208, 1), (register, 0x108, 1) | inferred |
| 141 | 0x617218 | (unique, 0x1000019f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000019f, 8) | (register, 0x4040, 8) | inferred |
| 142 | 0x617220 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 143 | 0x617220 | if ((unique, 0x31500, 1)) goto (ram, 0x61725c, 1) |  | (ram, 0x61725c, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x617224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x617224 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 146 | 0x617228 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x27, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x27, 1) | inferred |
| 147 | 0x61722c | if ((register, 0x108, 1)) goto (ram, 0x617248, 1) |  | (ram, 0x617248, 1), (register, 0x108, 1) | inferred |
| 148 | 0x617234 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 149 | 0x61723c | *((unique, 0x10000187, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (const, 0x1, 1) | exact |
| 150 | 0x61723c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b44, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x1b44, 8) | inferred |
| 151 | 0x61723c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 152 | 0x61723c | *((unique, 0x1000018f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x1, 1) | exact |
| 153 | 0x617240 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 154 | 0x617240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 155 | 0x617244 | *((unique, 0xc000, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | exact |
| 156 | 0x617244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b3c, 8) | inferred |
| 157 | 0x617248 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 158 | 0x617258 | (ram, 0x617504, 8)((register, 0x4000, 8), (const, 0x0, 1), (unique, 0x23700, 8), (register, 0x4018, 1)) |  | (ram, 0x617504, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique... | inferred |
| 159 | 0x617258 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x13f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x13f, 4) | inferred |
| 160 | 0x61725c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 161 | 0x617260 | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 162 | 0x617260 | if ((unique, 0x31500, 1)) goto (ram, 0x617078, 1) |  | (ram, 0x617078, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x617268 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x617268 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 165 | 0x617268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 166 | 0x61726c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x61726c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 168 | 0x61726c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 169 | 0x61727c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 170 | 0x617280 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 171 | 0x617280 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 172 | 0x617284 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 173 | 0x617284 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x617284 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x986b6b, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x986b6b, 8) | inferred |
| 175 | 0x617288 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 176 | 0x61728c | if ((register, 0x108, 1)) goto (ram, 0x617078, 1) |  | (ram, 0x617078, 1), (register, 0x108, 1) | inferred |
| 177 | 0x617290 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 178 | 0x6172a0 | (ram, 0x617504, 8)((register, 0x4000, 8), (register, 0x4028, 1), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x617504, 8), (register, 0x4000, 8), (register, 0x4028, 1), (... | inferred |
| 179 | 0x6172a0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x16e, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x16e, 4) | inferred |
| 180 | 0x6172bc | (ram, 0x6179d8, 8)((register, 0x4000, 8), (register, 0x4028, 1)) |  | (ram, 0x6179d8, 8), (register, 0x4000, 8), (register, 0x4028, 1) | inferred |
| 181 | 0x6172bc | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x6172bc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x186, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x186, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x617030\n0x617064"]
    BB1["Block 1\n0x617068\n0x617074"]
    BB2["Block 2\n0x61708c\n0x617098"]
    BB3["Block 3\n0x61709c\n0x6170a4"]
    BB4["Block 4\n0x6170a8\n0x6170b4"]
    BB5["Block 5\n0x6170b8\n0x6170bc"]
    BB6["Block 6\n0x6170c8\n0x6170ec"]
    BB7["Block 7\n0x6170f0\n0x6170f4"]
    BB8["Block 8\n0x6170f8\n0x6170f8"]
    BB9["Block 9\n0x6170fc\n0x617110"]
    BB10["Block 10\n0x6170c0\n0x6170c4"]
    BB11["Block 11\n0x617114\n0x617120"]
    BB12["Block 12\n0x617124\n0x61712c"]
    BB13["Block 13\n0x617130\n0x61715c"]
    BB14["Block 14\n0x617190\n0x617194"]
    BB15["Block 15\n0x617198\n0x6171ac"]
    BB16["Block 16\n0x6171b0\n0x6171b4"]
    BB17["Block 17\n0x6171b8\n0x6171cc"]
    BB18["Block 18\n0x6171d0\n0x6171e8"]
    BB19["Block 19\n0x6171ec\n0x617204"]
    BB20["Block 20\n0x617208\n0x617218"]
    BB21["Block 21\n0x617160\n0x617174"]
    BB22["Block 22\n0x617178\n0x617188"]
    BB23["Block 23\n0x61721c\n0x617220"]
    BB24["Block 24\n0x617224\n0x61722c"]
    BB25["Block 25\n0x617230\n0x617244"]
    BB26["Block 26\n0x617248\n0x617258"]
    BB27["Block 27\n0x61725c\n0x617260"]
    BB28["Block 28\n0x617264\n0x61728c"]
    BB29["Block 29\n0x617290\n0x6172bc"]
    BB30["Block 30\n0x617078\n0x617088"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB6
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB16
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617030 | 0x617064 | 0 | 2 |
| 1 | 0x617068 | 0x617074 | 1 | 2 |
| 2 | 0x61708c | 0x617098 | 1 | 2 |
| 3 | 0x61709c | 0x6170a4 | 1 | 2 |
| 4 | 0x6170a8 | 0x6170b4 | 1 | 2 |
| 5 | 0x6170b8 | 0x6170bc | 1 | 1 |
| 6 | 0x6170c8 | 0x6170ec | 2 | 2 |
| 7 | 0x6170f0 | 0x6170f4 | 1 | 2 |
| 8 | 0x6170f8 | 0x6170f8 | 1 | 2 |
| 9 | 0x6170fc | 0x617110 | 2 | 1 |
| 10 | 0x6170c0 | 0x6170c4 | 2 | 1 |
| 11 | 0x617114 | 0x617120 | 4 | 2 |
| 12 | 0x617124 | 0x61712c | 1 | 2 |
| 13 | 0x617130 | 0x61715c | 1 | 2 |
| 14 | 0x617190 | 0x617194 | 1 | 2 |
| 15 | 0x617198 | 0x6171ac | 1 | 1 |
| 16 | 0x6171b0 | 0x6171b4 | 2 | 2 |
| 17 | 0x6171b8 | 0x6171cc | 1 | 2 |
| 18 | 0x6171d0 | 0x6171e8 | 3 | 2 |
| 19 | 0x6171ec | 0x617204 | 1 | 1 |
| 20 | 0x617208 | 0x617218 | 2 | 2 |
| 21 | 0x617160 | 0x617174 | 1 | 1 |
| 22 | 0x617178 | 0x617188 | 2 | 2 |
| 23 | 0x61721c | 0x617220 | 5 | 2 |
| 24 | 0x617224 | 0x61722c | 1 | 2 |
| 25 | 0x617230 | 0x617244 | 1 | 1 |
| 26 | 0x617248 | 0x617258 | 2 | 1 |
| 27 | 0x61725c | 0x617260 | 2 | 2 |
| 28 | 0x617264 | 0x61728c | 1 | 2 |
| 29 | 0x617290 | 0x6172bc | 1 | 0 |
| 30 | 0x617078 | 0x617088 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x617030\n0x617067"]
    BB1["Block 1\n0x617068\n0x617077"]
    BB2["Block 2\n0x617078\n0x61708b"]
    BB3["Block 3\n0x61708c\n0x61709b"]
    BB4["Block 4\n0x61709c\n0x6170a7"]
    BB5["Block 5\n0x6170a8\n0x6170b7"]
    BB6["Block 6\n0x6170b8\n0x6170bf"]
    BB7["Block 7\n0x6170c0\n0x6170c7"]
    BB8["Block 8\n0x6170c8\n0x6170ef"]
    BB9["Block 9\n0x6170f0\n0x6170f7"]
    BB10["Block 10\n0x6170f8\n0x6170fb"]
    BB11["Block 11\n0x6170fc\n0x617113"]
    BB12["Block 12\n0x617114\n0x617123"]
    BB13["Block 13\n0x617124\n0x61712f"]
    BB14["Block 14\n0x617130\n0x61715f"]
    BB15["Block 15\n0x617160\n0x617177"]
    BB16["Block 16\n0x617178\n0x61718b"]
    BB17["Block 17\n0x61718c\n0x61718f"]
    BB18["Block 18\n0x617190\n0x617197"]
    BB19["Block 19\n0x617198\n0x6171af"]
    BB20["Block 20\n0x6171b0\n0x6171b7"]
    BB21["Block 21\n0x6171b8\n0x6171cf"]
    BB22["Block 22\n0x6171d0\n0x6171eb"]
    BB23["Block 23\n0x6171ec\n0x617207"]
    BB24["Block 24\n0x617208\n0x61721b"]
    BB25["Block 25\n0x61721c\n0x617223"]
    BB26["Block 26\n0x617224\n0x61722f"]
    BB27["Block 27\n0x617230\n0x617247"]
    BB28["Block 28\n0x617248\n0x61725b"]
    BB29["Block 29\n0x61725c\n0x617263"]
    BB30["Block 30\n0x617264\n0x61728f"]
    BB31["Block 31\n0x617290\n0x6172bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB2
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB2
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617030 | 0x617067 | 14 |
| 1 | 0x617068 | 0x617077 | 4 |
| 2 | 0x617078 | 0x61708b | 5 |
| 3 | 0x61708c | 0x61709b | 4 |
| 4 | 0x61709c | 0x6170a7 | 3 |
| 5 | 0x6170a8 | 0x6170b7 | 4 |
| 6 | 0x6170b8 | 0x6170bf | 2 |
| 7 | 0x6170c0 | 0x6170c7 | 2 |
| 8 | 0x6170c8 | 0x6170ef | 10 |
| 9 | 0x6170f0 | 0x6170f7 | 2 |
| 10 | 0x6170f8 | 0x6170fb | 1 |
| 11 | 0x6170fc | 0x617113 | 6 |
| 12 | 0x617114 | 0x617123 | 4 |
| 13 | 0x617124 | 0x61712f | 3 |
| 14 | 0x617130 | 0x61715f | 12 |
| 15 | 0x617160 | 0x617177 | 6 |
| 16 | 0x617178 | 0x61718b | 5 |
| 17 | 0x61718c | 0x61718f | 1 |
| 18 | 0x617190 | 0x617197 | 2 |
| 19 | 0x617198 | 0x6171af | 6 |
| 20 | 0x6171b0 | 0x6171b7 | 2 |
| 21 | 0x6171b8 | 0x6171cf | 6 |
| 22 | 0x6171d0 | 0x6171eb | 7 |
| 23 | 0x6171ec | 0x617207 | 7 |
| 24 | 0x617208 | 0x61721b | 5 |
| 25 | 0x61721c | 0x617223 | 2 |
| 26 | 0x617224 | 0x61722f | 3 |
| 27 | 0x617230 | 0x617247 | 6 |
| 28 | 0x617248 | 0x61725b | 5 |
| 29 | 0x61725c | 0x617263 | 2 |
| 30 | 0x617264 | 0x61728f | 11 |
| 31 | 0x617290 | 0x6172bf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 13 | 21 |
| 21 | 22 |
| 11 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GoUpMenu | typedef bool8 uchar |
| parameter | GoDownMenu | typedef bool8 uchar |
| parameter | GoBackOneMenu | typedef bool8 uchar |
| parameter | EnterMenuOption | typedef bool8 uchar |
| parameter | LeftRight | typedef Int8 char |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328010, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6172c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6172c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x617504, 8) |
| call_arg | callee: (ram, 0x617504, 8) |
| call_arg | callee: (ram, 0x6179d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessUserInput["ProcessUserInput"]
    ProcessUserInput_caller["ProcessUserInput"]
    ProcessUserInput_caller --> ProcessUserInput
    CheckRedefineControlInput_callee["CheckRedefineControlInput"]
    ProcessUserInput -->|"call"| CheckRedefineControlInput_callee
    GetNumberOfMenuOptions_callee["GetNumberOfMenuOptions"]
    ProcessUserInput -->|"call"| GetNumberOfMenuOptions_callee
    GetNumberOfMenuOptions_callee["GetNumberOfMenuOptions"]
    ProcessUserInput -->|"call"| GetNumberOfMenuOptions_callee
    ProcessMenuOptions_callee["ProcessMenuOptions"]
    ProcessUserInput -->|"call"| ProcessMenuOptions_callee
    ProcessMenuOptions_callee["ProcessMenuOptions"]
    ProcessUserInput -->|"call"| ProcessMenuOptions_callee
    CheckSliderMovement_callee["CheckSliderMovement"]
    ProcessUserInput -->|"call"| CheckSliderMovement_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessUserInput` | `CMenuManager` | `0x31cb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckRedefineControlInput` | `CMenuManager` | `0x328010` | `0x61706c` | No | Yes | CheckRedefineControlInput |
| `GetNumberOfMenuOptions` | `CMenuManager` | `0x6172c0` | `0x617090` | No | No |  |
| `GetNumberOfMenuOptions` | `CMenuManager` | `0x6172c0` | `0x617118` | No | No |  |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` | `0x617258` | No | No |  |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` | `0x6172a0` | No | No |  |
| `CheckSliderMovement` | `CMenuManager` | `0x6179d8` | `0x6172bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f638` | — | — | DATA | No | Yes |
| `0x31cb1c` | CMenuManager::ProcessUserInput | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879fc0` | — | — | INDIRECTION | No | Yes |
| `0x8d6470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::ProcessUserInput | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

