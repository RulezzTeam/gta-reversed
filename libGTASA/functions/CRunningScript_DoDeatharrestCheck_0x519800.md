# Function: `DoDeatharrestCheck`

> **Qualified Name:** `CRunningScript::DoDeatharrestCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519800` |
| **Signature** | `void DoDeatharrestCheck(CRunningScript * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x519800` .. `0x5198eb` |

## Function Metadata

**Comment:**

script5.cpp:4291
DWARF DIE: 6cf70b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoDeatharrestCheck(CRunningScript * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x519800
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: void DoDeatharrestCheck(CRunningScript * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRestartingAfterDeath @ 0x31aff0 | CPlayerInfo
 * CALLEE: IsRestartingAfterArrest @ 0x32ced0 | CPlayerInfo
 * CALLEE: ClearSmallMessagesOnly @ 0x32efe0 | CMessages
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: UInt8 * | UInt8
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:4291
   DWARF DIE: 6cf70b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoDeatharrestCheck(CRunningScript * this) */

void __thiscall CRunningScript::DoDeatharrestCheck(CRunningScript *this)

{
  UInt8 *pUVar1;
  ushort uVar2;
  Bool8 BVar3;
  
  if (this->DeatharrestCheckEnabled != '\0') {
    if ((CTheScripts::OnAMissionFlag != 0) &&
       (*(int *)(CTheScripts::ScriptSpace + CTheScripts::OnAMissionFlag) == 1)) {
      BVar3 = CPlayerInfo::IsRestartingAfterDeath(CWorld::Players + CWorld::PlayerInFocus);
      if (((BVar3 != '\0') ||
          (BVar3 = CPlayerInfo::IsRestartingAfterArrest(CWorld::Players + CWorld::PlayerInFocus),
          BVar3 != '\0')) && ((AllowMissionReplay == 7 || (AllowMissionReplay == 0)))) {
        uVar2 = this->StackDepth - 1;
        if (this->StackDepth != 0) {
          uVar2 = 0;
        }
        this->StackDepth = uVar2;
        this->PCPointer = this->PCStack[uVar2];
        CMessages::ClearSmallMessagesOnly();
        pUVar1 = CTheScripts::ScriptSpace + CTheScripts::OnAMissionFlag;
        pUVar1[0] = '\0';
        pUVar1[1] = '\0';
        pUVar1[2] = '\0';
        pUVar1[3] = '\0';
        this->DoneDeatharrest = '\x01';
        this->ActivateTime = 0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x519818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x51981c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x51981c` | **CBRANCH** | `` | `(ram, 0x5198d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x519828` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xaf83f8, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x51982c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaf83f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x51982c` | **CBRANCH** | `` | `(ram, 0x5198d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x519838` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x519838` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 9 | `0x519838` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x519838` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 11 | `0x51983c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x519840` | **CBRANCH** | `` | `(ram, 0x5198d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x519854` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x519860` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x519860` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x519864` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aff0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x519864` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x519864` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x519864` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x51986c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x51986c` | **CBRANCH** | `` | `(ram, 0x519888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x519870` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x519878` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x519878` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x51987c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ced0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x51987c` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x51987c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x51987c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x519884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x519884` | **CBRANCH** | `` | `(ram, 0x5198d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x519888` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x519888` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x519888` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x519894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d608, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 35 | `0x519898` | **CBRANCH** | `` | `(ram, 0x5198a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x51989c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe2d608, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x51989c` | **CBRANCH** | `` | `(ram, 0x5198d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5198a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x5198a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5198a4` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer subtraction |
| 41 | `0x5198a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 42 | `0x5198ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5198ac` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 44 | `0x5198ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5198b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 46 | `0x5198b0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5198b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5198b0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5198b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5198b4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0x3b200, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5198b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5198b8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5198b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5198bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 55 | `0x5198bc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5198bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5198bc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5198bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5198c0` | **CALL** | `` | `(ram, 0x32efe0, 8)` | Direct function call |
| 60 | `0x5198c0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5198c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5198c0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5198c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xaf83f8, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x5198cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5198cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x5198cc` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5198cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5198cc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5198cc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5198cc` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5198cc` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5198cc` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5198cc` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5198cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x5198cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x5198cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x5198d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 78 | `0x5198d0` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5198d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5198d0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5198d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5198d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x5198d4` | **INDIRECT** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5198d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5198d4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5198d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5198d8` | **MULTIEQUAL** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5198d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5198d8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5198e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x5198e8` | **COPY** | `(ram, 0xaf83f8, 4)` | `(ram, 0xaf83f8, 4)` | Direct copy/assignment of a value |
| 92 | `0x5198e8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 93 | `0x5198e8` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 431 | 442 | 11 |
| BVar3 | (register, 0x4000, 1) | ? | — | 76 | 79 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| pUVar1 | (unique, 0xe300, 8) | ? | — | 161 | 447 | 286 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 134 | 348 | 214 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 347 | 348 | 1 |
| uVar2 | (unique, 0x78c00, 2) | ? | — | 348 | 350 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRunningScript * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x5198ac | STORE@0x5198b0, INT_ZEXT@0x5198b4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x519800 | — |
| block_1 | BlockNode | B1 | 0x519820 | — |
| block_2 | BlockNode | B2 | 0x519830 | — |
| block_3 | BlockNode | B3 | 0x519844 | — |
| block_4 | BlockNode | B4 | 0x519870 | — |
| block_5 | BlockNode | B5 | 0x519888 | — |
| block_6 | BlockNode | B6 | 0x51989c | — |
| block_7 | BlockNode | B7 | 0x5198a0 | — |
| block_8 | BlockNode | B8 | 0x5198ac | — |
| block_9 | BlockNode | B9 | 0x5198ac | — |
| block_10 | BlockNode | B10 | 0x5198d8 | — |
| stmt_0 | StmtNode | load | 0x519818 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x519818 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x123, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x51981c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x51981c | 3 |
| expr_7 | ExprNode | None (ram, 0x5198d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x519828 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xaf83f8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x51982c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xaf83f8, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x51982c | 6 |
| expr_13 | ExprNode | None (ram, 0x5198d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x519838 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x519838 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x519838 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x519838 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x51983c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x519840 | 12 |
| expr_25 | ExprNode | None (ram, 0x5198d8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x519854 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x519860 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x519860 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | call | 0x519864 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31aff0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x519864 | 17 |
| expr_35 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x519864 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x519864 | 19 |
| expr_39 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x51986c | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x51986c | 21 |
| expr_43 | ExprNode | None (ram, 0x519888, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x519870 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x519878 | 23 |
| expr_47 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x519878 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000049, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_50 | StmtNode | call | 0x51987c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x32ced0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x51987c | 26 |
| expr_53 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x51987c | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x51987c | 28 |
| expr_57 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x519884 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x519884 | 30 |
| expr_61 | ExprNode | None (ram, 0x5198d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x519888 | 31 |
| expr_63 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x519888 | 32 |
| expr_65 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x519888 | 33 |
| expr_67 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x519894 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xe2d608, 4), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x519898 | 35 |
| expr_71 | ExprNode | None (ram, 0x5198a0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x51989c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (ram, 0xe2d608, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x51989c | 37 |
| expr_75 | ExprNode | None (ram, 0x5198d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5198a0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5198a0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5198a4 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5198a8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x5198ac | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5198ac | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5198ac | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 2) (unique, 0x78c00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_90 | StmtNode | store | 0x5198b0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5198b0 | 46 |
| expr_93 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5198b0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5198b0 | 48 |
| expr_97 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5198b0 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5198b4 | 50 |
| expr_101 | ExprNode | (unique, 0xa900, 8) (unique, 0x3b200, 2) | — | — |
| stmt_102 | StmtNode | load | 0x5198b8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5198b8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5198b8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | store | 0x5198bc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5198bc | 55 |
| expr_111 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0x95, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5198bc | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x95, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5198bc | 57 |
| expr_115 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5198bc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5198c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32efe0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5198c0 | 60 |
| expr_121 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0x97, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5198c0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x97, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5198c0 | 62 |
| expr_125 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x97, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5198c4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (ram, 0xaf83f8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5198cc | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | store | 0x5198cc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5198cc | 66 |
| expr_133 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0xa2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5198cc | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5198cc | 68 |
| expr_137 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0xa2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5198cc | 69 |
| expr_139 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5198cc | 70 |
| expr_141 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5198cc | 71 |
| expr_143 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5198cc | 72 |
| expr_145 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5198cc | 73 |
| expr_147 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5198cc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x5198cc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x5198cc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x5198d0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5198d0 | 78 |
| expr_157 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5198d0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5198d0 | 80 |
| expr_161 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0xa5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5198d0 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5198d4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5198d4 | 83 |
| expr_167 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (const, 0xa8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5198d4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5198d4 | 85 |
| expr_171 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0xa8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5198d4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5198d8 | 87 |
| expr_175 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x5198d8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_178 | StmtNode | assignment | 0x5198d8 | 89 |
| expr_179 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)... | — | — |
| stmt_180 | StmtNode | return | 0x5198e8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5198e8 | 91 |
| expr_183 | ExprNode | (ram, 0xaf83f8, 4) (ram, 0xaf83f8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5198e8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5198e8 | 93 |
| expr_187 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x519818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x123, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x123, 8) | inferred |
| 2 | 0x51981c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x51981c | if ((unique, 0x31500, 1)) goto (ram, 0x5198d8, 1) |  | (ram, 0x5198d8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x519828 | (register, 0x4040, 8) = int_zext((ram, 0xaf83f8, 4)) | (register, 0x4040, 8) | (ram, 0xaf83f8, 4) | inferred |
| 5 | 0x51982c | (unique, 0x31500, 1) = int_notequal((ram, 0xaf83f8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xaf83f8, 4), (const, 0x0, 4) | inferred |
| 6 | 0x51982c | if ((unique, 0x31500, 1)) goto (ram, 0x5198d8, 1) |  | (ram, 0x5198d8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x519838 | (unique, 0xe300, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 8 | 0x519838 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 9 | 0x519838 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 10 | 0x519838 | (unique, 0x100000d9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d9, 8) | (unique, 0xe300, 8) | inferred |
| 11 | 0x51983c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x519840 | if ((register, 0x108, 1)) goto (ram, 0x5198d8, 1) |  | (ram, 0x5198d8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x519854 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 14 | 0x519860 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 15 | 0x519860 | (register, 0x4000, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 16 | 0x519864 | (register, 0x4000, 1) = (ram, 0x31aff0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31aff0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x519864 | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0x4c, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0x4c, 4) | inferred |
| 18 | 0x519864 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c, 4) | inferred |
| 19 | 0x519864 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x4c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x51986c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x51986c | if ((unique, 0x31300, 1)) goto (ram, 0x519888, 1) |  | (ram, 0x519888, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x519870 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 23 | 0x519878 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 24 | 0x519878 | (register, 0x4000, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 25 | 0x51987c | (register, 0x4000, 1) = (ram, 0x32ced0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32ced0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x51987c | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0x58, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0x58, 4) | inferred |
| 27 | 0x51987c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 28 | 0x51987c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x58, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x58, 4) | inferred |
| 29 | 0x519884 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 30 | 0x519884 | if ((unique, 0x31500, 1)) goto (ram, 0x5198d8, 1) |  | (ram, 0x5198d8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x519888 | (ram, 0xaf83f8, 4) = phi((ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4) | inferred |
| 32 | 0x519888 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 33 | 0x519888 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 34 | 0x519894 | (register, 0x108, 1) = int_equal((ram, 0xe2d608, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (ram, 0xe2d608, 4), (const, 0x7, 4) | inferred |
| 35 | 0x519898 | if ((register, 0x108, 1)) goto (ram, 0x5198a0, 1) |  | (ram, 0x5198a0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x51989c | (unique, 0x31300, 1) = int_equal((ram, 0xe2d608, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xe2d608, 4), (const, 0x0, 4) | inferred |
| 37 | 0x51989c | if ((unique, 0x31300, 1)) goto (ram, 0x5198d8, 1) |  | (ram, 0x5198d8, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x5198a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x5198a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 40 | 0x5198a4 | (unique, 0x78c00, 2) = (unique, 0x4a500, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 41 | 0x5198a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 42 | 0x5198ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5198ac | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 44 | 0x5198ac | (unique, 0x3b200, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 45 | 0x5198b0 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 46 | 0x5198b0 | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0x86, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0x86, 4) | inferred |
| 47 | 0x5198b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x86, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x86, 4) | inferred |
| 48 | 0x5198b0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x86, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x86, 4) | inferred |
| 49 | 0x5198b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 50 | 0x5198b4 | (unique, 0xa900, 8) = int_zext((unique, 0x3b200, 2)) | (unique, 0xa900, 8) | (unique, 0x3b200, 2) | inferred |
| 51 | 0x5198b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5198b8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x5198b8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000089, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5198bc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 55 | 0x5198bc | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0x95, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0x95, 4) | inferred |
| 56 | 0x5198bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x95, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x95, 4) | inferred |
| 57 | 0x5198bc | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x95, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x95, 4) | inferred |
| 58 | 0x5198bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x5198c0 | (ram, 0x32efe0, 8)() |  | (ram, 0x32efe0, 8) | inferred |
| 60 | 0x5198c0 | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0x97, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0x97, 4) | inferred |
| 61 | 0x5198c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x97, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x97, 4) | inferred |
| 62 | 0x5198c0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x97, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x97, 4) | inferred |
| 63 | 0x5198c4 | (register, 0x4040, 8) = int_zext((ram, 0xaf83f8, 4)) | (register, 0x4040, 8) | (ram, 0xaf83f8, 4) | inferred |
| 64 | 0x5198cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 65 | 0x5198cc | *((unique, 0x100000b9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 1) | exact |
| 66 | 0x5198cc | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0xa2, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0xa2, 4) | inferred |
| 67 | 0x5198cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2, 4) | inferred |
| 68 | 0x5198cc | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xa2, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xa2, 4) | inferred |
| 69 | 0x5198cc | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 70 | 0x5198cc | (unique, 0x100000b9, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000b9, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 71 | 0x5198cc | (unique, 0x100000c1, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000c1, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x5198cc | (unique, 0x100000c9, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000c9, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 73 | 0x5198cc | (unique, 0x100000d1, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000d1, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 74 | 0x5198cc | *((unique, 0x100000c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 1) | exact |
| 75 | 0x5198cc | *((unique, 0x100000c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | exact |
| 76 | 0x5198cc | *((unique, 0x100000d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | exact |
| 77 | 0x5198d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 78 | 0x5198d0 | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0xa5, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0xa5, 4) | inferred |
| 79 | 0x5198d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa5, 4) | inferred |
| 80 | 0x5198d0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xa5, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xa5, 4) | inferred |
| 81 | 0x5198d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 82 | 0x5198d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 83 | 0x5198d4 | (ram, 0xaf83f8, 4) = indirect((ram, 0xaf83f8, 4), (const, 0xa8, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (const, 0xa8, 4) | inferred |
| 84 | 0x5198d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa8, 4) | inferred |
| 85 | 0x5198d4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xa8, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xa8, 4) | inferred |
| 86 | 0x5198d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 87 | 0x5198d8 | (ram, 0xaf83f8, 4) = phi((ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0xaf83f8, 4), (ram, 0... | inferred |
| 88 | 0x5198d8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 89 | 0x5198d8 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0... | inferred |
| 90 | 0x5198e8 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x5198e8 | (ram, 0xaf83f8, 4) = copy((ram, 0xaf83f8, 4)) | (ram, 0xaf83f8, 4) | (ram, 0xaf83f8, 4) | inferred |
| 92 | 0x5198e8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 93 | 0x5198e8 | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x519800\n0x51981c"]
    BB1["Block 1\n0x519820\n0x51982c"]
    BB2["Block 2\n0x519830\n0x519840"]
    BB3["Block 3\n0x519844\n0x51986c"]
    BB4["Block 4\n0x519870\n0x519884"]
    BB5["Block 5\n0x519888\n0x519898"]
    BB6["Block 6\n0x51989c\n0x51989c"]
    BB7["Block 7\n0x5198a0\n0x5198ac"]
    BB8["Block 8\n0x5198ac\n0x5198ac"]
    BB9["Block 9\n0x5198ac\n0x5198d4"]
    BB10["Block 10\n0x5198d8\n0x5198e8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519800 | 0x51981c | 0 | 2 |
| 1 | 0x519820 | 0x51982c | 1 | 2 |
| 2 | 0x519830 | 0x519840 | 1 | 2 |
| 3 | 0x519844 | 0x51986c | 1 | 2 |
| 4 | 0x519870 | 0x519884 | 1 | 2 |
| 5 | 0x519888 | 0x519898 | 2 | 2 |
| 6 | 0x51989c | 0x51989c | 1 | 2 |
| 7 | 0x5198a0 | 0x5198ac | 2 | 2 |
| 8 | 0x5198ac | 0x5198ac | 1 | 1 |
| 9 | 0x5198ac | 0x5198d4 | 2 | 1 |
| 10 | 0x5198d8 | 0x5198e8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x519800\n0x51981f"]
    BB1["Block 1\n0x519820\n0x51982f"]
    BB2["Block 2\n0x519830\n0x519843"]
    BB3["Block 3\n0x519844\n0x51986f"]
    BB4["Block 4\n0x519870\n0x519887"]
    BB5["Block 5\n0x519888\n0x51989b"]
    BB6["Block 6\n0x51989c\n0x51989f"]
    BB7["Block 7\n0x5198a0\n0x5198d7"]
    BB8["Block 8\n0x5198d8\n0x5198eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x519800 | 0x51981f | 8 |
| 1 | 0x519820 | 0x51982f | 4 |
| 2 | 0x519830 | 0x519843 | 5 |
| 3 | 0x519844 | 0x51986f | 11 |
| 4 | 0x519870 | 0x519887 | 6 |
| 5 | 0x519888 | 0x51989b | 5 |
| 6 | 0x51989c | 0x51989f | 1 |
| 7 | 0x5198a0 | 0x5198d7 | 14 |
| 8 | 0x5198d8 | 0x5198eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aff0, 8) |
| call_arg | callee: (ram, 0x32ced0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32efe0, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoDeatharrestCheck["DoDeatharrestCheck"]
    DoDeatharrestCheck_caller["DoDeatharrestCheck"]
    DoDeatharrestCheck_caller --> DoDeatharrestCheck
    IsRestartingAfterDeath_callee["IsRestartingAfterDeath"]
    DoDeatharrestCheck -->|"call"| IsRestartingAfterDeath_callee
    IsRestartingAfterArrest_callee["IsRestartingAfterArrest"]
    DoDeatharrestCheck -->|"call"| IsRestartingAfterArrest_callee
    ClearSmallMessagesOnly_callee["ClearSmallMessagesOnly"]
    DoDeatharrestCheck -->|"call"| ClearSmallMessagesOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoDeatharrestCheck` | `CRunningScript` | `0x330560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRestartingAfterDeath` | `CPlayerInfo` | `0x31aff0` | `0x519864` | No | Yes | IsRestartingAfterDeath |
| `IsRestartingAfterArrest` | `CPlayerInfo` | `0x32ced0` | `0x51987c` | No | Yes | IsRestartingAfterArrest |
| `ClearSmallMessagesOnly` | `CMessages` | `0x32efe0` | `0x5198c0` | No | Yes | ClearSmallMessagesOnly |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949360` | — | — | DATA | No | Yes |
| `0x33056c` | CRunningScript::DoDeatharrestCheck | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x872ea0` | — | — | INDIRECTION | No | Yes |
| `0x8ba008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRunningScript::DoDeatharrestCheck | CRunningScript | WRITE | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

