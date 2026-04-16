# Function: `RemoveMember`

> **Qualified Name:** `CLoadedCarGroup::RemoveMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d14a4` |
| **Signature** | `void RemoveMember(CLoadedCarGroup * this, Int32 OldMember)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x6d14a4` .. `0x6d16db` |

## Function Metadata

**Comment:**

Population.cpp:5036
DWARF DIE: e4806e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveMember(CLoadedCarGroup * this, Int32 OldMember)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d14a4
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void RemoveMember(CLoadedCarGroup * this, Int32 OldMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* Population.cpp:5036
   DWARF DIE: e4806e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveMember(CLoadedCarGroup * this, Int32 OldMember) */

void __thiscall CLoadedCarGroup::RemoveMember(CLoadedCarGroup *this,Int32 OldMember)

{
  bool bVar1;
  long lVar2;
  Int16 *pIVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  if (this->aMembers[0] == OldMember) {
    lVar2 = 0;
  }
  else if (this->aMembers[1] == OldMember) {
    lVar2 = 1;
  }
  else if (this->aMembers[2] == OldMember) {
    lVar2 = 2;
  }
  else if (this->aMembers[3] == OldMember) {
    lVar2 = 3;
  }
  else if (this->aMembers[4] == OldMember) {
    lVar2 = 4;
  }
  else if (this->aMembers[5] == OldMember) {
    lVar2 = 5;
  }
  else if (this->aMembers[6] == OldMember) {
    lVar2 = 6;
  }
  else if (this->aMembers[7] == OldMember) {
    lVar2 = 7;
  }
  else if (this->aMembers[8] == OldMember) {
    lVar2 = 8;
  }
  else if (this->aMembers[9] == OldMember) {
    lVar2 = 9;
  }
  else if (this->aMembers[10] == OldMember) {
    lVar2 = 10;
  }
  else if (this->aMembers[0xb] == OldMember) {
    lVar2 = 0xb;
  }
  else if (this->aMembers[0xc] == OldMember) {
    lVar2 = 0xc;
  }
  else if (this->aMembers[0xd] == OldMember) {
    lVar2 = 0xd;
  }
  else if (this->aMembers[0xe] == OldMember) {
    lVar2 = 0xe;
  }
  else if (this->aMembers[0xf] == OldMember) {
    lVar2 = 0xf;
  }
  else if (this->aMembers[0x10] == OldMember) {
    lVar2 = 0x10;
  }
  else if (this->aMembers[0x11] == OldMember) {
    lVar2 = 0x11;
  }
  else if (this->aMembers[0x12] == OldMember) {
    lVar2 = 0x12;
  }
  else if (this->aMembers[0x13] == OldMember) {
    lVar2 = 0x13;
  }
  else if (this->aMembers[0x14] == OldMember) {
    lVar2 = 0x14;
  }
  else {
    if (this->aMembers[0x15] != OldMember) {
      if (this->aMembers[0x16] != OldMember) {
        return;
      }
      goto LAB_006d16c0;
    }
    lVar2 = 0x15;
  }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 K@[???] */
  uVar4 = 0x16 - lVar2;
  if ((0xf < uVar4) && (uVar5 = uVar4 & 0xfffffffffffffff0, uVar5 != 0)) {
    pIVar3 = this->aMembers + lVar2 + 9;
    uVar6 = uVar5;
    do {
      uVar6 = uVar6 - 0x10;
      *(undefined8 *)(pIVar3 + -5) = *(undefined8 *)(pIVar3 + -4);
      *(undefined8 *)(pIVar3 + -9) = *(undefined8 *)(pIVar3 + -8);
      *(undefined8 *)(pIVar3 + 3) = *(undefined8 *)(pIVar3 + 4);
      *(undefined8 *)(pIVar3 + -1) = *(undefined8 *)pIVar3;
      pIVar3 = pIVar3 + 0x10;
    } while (uVar6 != 0);
    lVar2 = lVar2 + uVar5;
    if (uVar4 == uVar5) goto LAB_006d16c0;
  }
  do {
    this->aMembers[lVar2] = (this->aMembers + lVar2)[1];
    bVar1 = lVar2 < 0x15;
    lVar2 = lVar2 + 1;
  } while (bVar1);
LAB_006d16c0:
  this->aMembers[0x16] = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d14a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 1 | `0x6d14a4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d14a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 3 | `0x6d14a8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6d14ac` | **CBRANCH** | `` | `(ram, 0x6d14b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d14b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6d14b4` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 7 | `0x6d14b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x6d14b8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d14b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d14bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 11 | `0x6d14bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6d14c0` | **CBRANCH** | `` | `(ram, 0x6d14cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d14c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 14 | `0x6d14c8` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 15 | `0x6d14cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x6d14cc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d14cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d14d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 19 | `0x6d14d0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x6d14d4` | **CBRANCH** | `` | `(ram, 0x6d14e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d14d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 22 | `0x6d14dc` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 23 | `0x6d14e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x6d14e0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d14e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6d14e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 27 | `0x6d14e4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6d14e8` | **CBRANCH** | `` | `(ram, 0x6d14f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d14ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 30 | `0x6d14f0` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 31 | `0x6d14f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x6d14f4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d14f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000de, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d14f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 35 | `0x6d14f8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6d14fc` | **CBRANCH** | `` | `(ram, 0x6d1508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d1500` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 38 | `0x6d1504` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 39 | `0x6d1508` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x6d1508` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d1508` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d150c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 43 | `0x6d150c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x6d1510` | **CBRANCH** | `` | `(ram, 0x6d151c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6d1514` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 46 | `0x6d1518` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 47 | `0x6d151c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x6d151c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d151c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d1520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 51 | `0x6d1520` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x6d1524` | **CBRANCH** | `` | `(ram, 0x6d1530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d1528` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 54 | `0x6d152c` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 55 | `0x6d1530` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x6d1530` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d1530` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010e, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d1534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 59 | `0x6d1534` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6d1538` | **CBRANCH** | `` | `(ram, 0x6d1544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6d153c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 62 | `0x6d1540` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 63 | `0x6d1544` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x6d1544` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d1544` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d1548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 67 | `0x6d1548` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x6d154c` | **CBRANCH** | `` | `(ram, 0x6d1558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d1550` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 70 | `0x6d1554` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 71 | `0x6d1558` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x6d1558` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d1558` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012e, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6d155c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 75 | `0x6d155c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6d1560` | **CBRANCH** | `` | `(ram, 0x6d156c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6d1564` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 78 | `0x6d1568` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 79 | `0x6d156c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x6d156c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d156c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013e, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d1570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 83 | `0x6d1570` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x6d1574` | **CBRANCH** | `` | `(ram, 0x6d1580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6d1578` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 86 | `0x6d157c` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 87 | `0x6d1580` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x6d1580` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d1580` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014e, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6d1584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 91 | `0x6d1584` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x6d1588` | **CBRANCH** | `` | `(ram, 0x6d1594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6d158c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 94 | `0x6d1590` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 95 | `0x6d1594` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x6d1594` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d1594` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6d1598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 99 | `0x6d1598` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x6d159c` | **CBRANCH** | `` | `(ram, 0x6d15a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6d15a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 102 | `0x6d15a4` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 103 | `0x6d15a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x6d15a8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d15a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016e, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d15ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 107 | `0x6d15ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x6d15b0` | **CBRANCH** | `` | `(ram, 0x6d15bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6d15b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 110 | `0x6d15b8` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 111 | `0x6d15bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x6d15bc` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d15bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017e, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6d15c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 115 | `0x6d15c0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x6d15c4` | **CBRANCH** | `` | `(ram, 0x6d15d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6d15c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 118 | `0x6d15cc` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 119 | `0x6d15d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 120 | `0x6d15d0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d15d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018e, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6d15d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 123 | `0x6d15d4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x6d15d8` | **CBRANCH** | `` | `(ram, 0x6d15e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6d15dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 126 | `0x6d15e0` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 127 | `0x6d15e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x6d15e4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6d15e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019e, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6d15e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 131 | `0x6d15e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x6d15ec` | **CBRANCH** | `` | `(ram, 0x6d15f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6d15f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 134 | `0x6d15f4` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 135 | `0x6d15f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x6d15f8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d15f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ae, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6d15fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 139 | `0x6d15fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x6d1600` | **CBRANCH** | `` | `(ram, 0x6d160c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6d1604` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 142 | `0x6d1608` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 143 | `0x6d160c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 144 | `0x6d160c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6d160c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001be, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6d1610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 147 | `0x6d1610` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x6d1614` | **CBRANCH** | `` | `(ram, 0x6d1620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6d1618` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 150 | `0x6d161c` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 151 | `0x6d1620` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x6d1620` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6d1620` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ce, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6d1624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 155 | `0x6d1624` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x6d1628` | **CBRANCH** | `` | `(ram, 0x6d1634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6d162c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x13, 8)` | Direct copy/assignment of a value |
| 158 | `0x6d1630` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 159 | `0x6d1634` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 160 | `0x6d1634` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d1634` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001de, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6d1638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 163 | `0x6d1638` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 164 | `0x6d163c` | **CBRANCH** | `` | `(ram, 0x6d1648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6d1640` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 166 | `0x6d1644` | **BRANCH** | `` | `(ram, 0x6d1658, 1)` | Unconditional jump to target address |
| 167 | `0x6d1648` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x6d1648` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d1648` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ee, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6d164c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 171 | `0x6d164c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 172 | `0x6d1650` | **CBRANCH** | `` | `(ram, 0x6d16cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6d1654` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x15, 8)` | Direct copy/assignment of a value |
| 174 | `0x6d1658` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6d165c` | **INT_SUB** | `(register, 0x4050, 8)` | `(const, 0x16, 8), (register, 0x4040, 8)` | Integer subtraction |
| 176 | `0x6d1664` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xf, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 177 | `0x6d1664` | **CBRANCH** | `` | `(ram, 0x6d16a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6d1668` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 179 | `0x6d166c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x6d166c` | **CBRANCH** | `` | `(ram, 0x6d16a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6d1670` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer addition |
| 182 | `0x6d1678` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6d1678` | **INT_ADD** | `(unique, 0x10000318, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer addition |
| 184 | `0x6d1678` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000206, 8), (unique, 0x10000318, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6d167c` | **COPY** | `(unique, 0x10000390, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 186 | `0x6d1680` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 187 | `0x6d1680` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 188 | `0x6d1680` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 189 | `0x6d1680` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 190 | `0x6d1680` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6d1680` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000390, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6d1680` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6d1680` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6d1680` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6d1680` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 196 | `0x6d1680` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 197 | `0x6d1680` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 198 | `0x6d1680` | **CAST** | `(unique, 0x100003b0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 199 | `0x6d1684` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Integer subtraction |
| 200 | `0x6d1688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (register, 0x5008, 8)` | Store value to memory address |
| 201 | `0x6d1688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 202 | `0x6d1688` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6d1688` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6d1688` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 205 | `0x6d1688` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 206 | `0x6d168c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (register, 0x5028, 8)` | Store value to memory address |
| 207 | `0x6d168c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x5020, 8)` | Store value to memory address |
| 208 | `0x6d168c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6d168c` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6d168c` | **CAST** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 211 | `0x6d168c` | **CAST** | `(unique, 0x100003d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 212 | `0x6d1690` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6d1694` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x6d1694` | **CBRANCH** | `` | `(ram, 0x6d1680, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6d1698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 216 | `0x6d169c` | **CBRANCH** | `` | `(ram, 0x6d16a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6d169c` | **COPY** | `(unique, 0x10000380, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 218 | `0x6d16a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000380, 8), (unique, 0x10000388, 8), (register, 0x4040, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6d16a8` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6d16a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6d16ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x6d16ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6d16b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x6d16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 225 | `0x6d16bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x15, 8)` | Signed integer less-than (<) |
| 226 | `0x6d16bc` | **CBRANCH** | `` | `(ram, 0x6d16a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6d16bc` | **COPY** | `(unique, 0x10000388, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x6d16c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 229 | `0x6d16c4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6d16c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024e, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6d16c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 232 | `0x6d16cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 233 | `0x6d16cc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6d16cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000025e, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6d16d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 236 | `0x6d16d0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 237 | `0x6d16d4` | **CBRANCH** | `` | `(ram, 0x6d16c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x6d16d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000380, 8) | ? | — | 740 | 902 | 162 |
| lVar2 | (unique, 0x10000388, 8) | ? | — | 740 | 903 | 163 |
| lVar2 | (register, 0x4040, 8) | ? | — | 17 | 889 | 872 |
| lVar2 | (register, 0x4040, 8) | ? | — | 14 | 736 | 722 |
| lVar2 | (register, 0x4040, 8) | ? | — | 147 | 736 | 589 |
| lVar2 | (register, 0x4040, 8) | ? | — | 163 | 736 | 573 |
| lVar2 | (register, 0x4040, 8) | ? | — | 181 | 736 | 555 |
| lVar2 | (register, 0x4040, 8) | ? | — | 197 | 736 | 539 |
| lVar2 | (register, 0x4040, 8) | ? | — | 213 | 736 | 523 |
| lVar2 | (register, 0x4040, 8) | ? | — | 231 | 736 | 505 |
| lVar2 | (register, 0x4040, 8) | ? | — | 249 | 736 | 487 |
| lVar2 | (register, 0x4040, 8) | ? | — | 265 | 736 | 471 |
| lVar2 | (register, 0x4040, 8) | ? | — | 281 | 736 | 455 |
| lVar2 | (register, 0x4040, 8) | ? | — | 297 | 736 | 439 |
| lVar2 | (register, 0x4040, 8) | ? | — | 313 | 736 | 423 |
| lVar2 | (register, 0x4040, 8) | ? | — | 331 | 736 | 405 |
| lVar2 | (register, 0x4040, 8) | ? | — | 347 | 736 | 389 |
| lVar2 | (register, 0x4040, 8) | ? | — | 365 | 736 | 371 |
| lVar2 | (register, 0x4040, 8) | ? | — | 383 | 736 | 353 |
| lVar2 | (register, 0x4040, 8) | ? | — | 399 | 736 | 337 |
| lVar2 | (register, 0x4040, 8) | ? | — | 415 | 736 | 321 |
| lVar2 | (register, 0x4040, 8) | ? | — | 431 | 736 | 305 |
| lVar2 | (register, 0x4040, 8) | ? | — | 447 | 736 | 289 |
| lVar2 | (register, 0x4040, 8) | ? | — | 463 | 736 | 273 |
| lVar2 | (register, 0x4040, 8) | ? | — | 479 | 736 | 257 |
| lVar2 | (register, 0x4048, 8) | ? | — | 123 | 891 | 768 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 737 | 890 | 153 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 737 | 901 | 164 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 737 | 908 | 171 |
| this | (register, 0x4000, 8) | ? | — | 809 | 864 | 55 |
| OldMember | (register, 0x4008, 4) | ? | — | 7 | 487 | 480 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 130 | 131 | 1 |
| uVar6 | (unique, 0x10000390, 8) | ? | — | 747 | 904 | 157 |
| uVar6 | (register, 0x4060, 8) | ? | — | 65 | 747 | 682 |
| uVar6 | (register, 0x4060, 8) | ? | — | 65 | 747 | 682 |
| uVar4 | (register, 0x4050, 8) | ? | — | 17 | 83 | 66 |
| uVar5 | (register, 0x4058, 8) | ? | — | 31 | 904 | 873 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |
| OldMember | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x6d1658 | INT_SUB@0x6d165c, INT_ADD@0x6d1670, INT_ADD@0x6d1678, MULTIEQUAL@0x6d16a8, MULTIEQUAL@0... |
| lVar2 | (register, 0x4048, 8) | 0x6d16a8 | PTRADD@0x6d16a8, INT_ADD@0x6d16b4, INT_SLESS@0x6d16bc |
| pIVar3 | (register, 0x4040, 8) | 0x6d1680 | PTRADD@0x6d1680, PTRADD@0x6d1680, PTRADD@0x6d1680, CAST@0x6d1680, PTRADD@0x6d1688, PTRA... |
| uVar6 | (register, 0x4060, 8) | 0x6d1680 | INT_SUB@0x6d1684 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 139

## Decompiler AST

Nodes: 532 | Edges: 531

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d14a4 | — |
| block_1 | BlockNode | B1 | 0x6d14b8 | — |
| block_2 | BlockNode | B2 | 0x6d14cc | — |
| block_3 | BlockNode | B3 | 0x6d14e0 | — |
| block_4 | BlockNode | B4 | 0x6d14f4 | — |
| block_5 | BlockNode | B5 | 0x6d1508 | — |
| block_6 | BlockNode | B6 | 0x6d151c | — |
| block_7 | BlockNode | B7 | 0x6d1530 | — |
| block_8 | BlockNode | B8 | 0x6d1544 | — |
| block_9 | BlockNode | B9 | 0x6d1558 | — |
| block_10 | BlockNode | B10 | 0x6d156c | — |
| block_11 | BlockNode | B11 | 0x6d1580 | — |
| block_12 | BlockNode | B12 | 0x6d1594 | — |
| block_13 | BlockNode | B13 | 0x6d15a8 | — |
| block_14 | BlockNode | B14 | 0x6d15bc | — |
| block_15 | BlockNode | B15 | 0x6d15d0 | — |
| block_16 | BlockNode | B16 | 0x6d15e4 | — |
| block_17 | BlockNode | B17 | 0x6d15f8 | — |
| block_18 | BlockNode | B18 | 0x6d160c | — |
| block_19 | BlockNode | B19 | 0x6d1620 | — |
| block_20 | BlockNode | B20 | 0x6d1634 | — |
| block_21 | BlockNode | B21 | 0x6d1648 | — |
| block_22 | BlockNode | B22 | 0x6d16cc | — |
| block_23 | BlockNode | B23 | 0x6d16d8 | — |
| block_24 | BlockNode | B24 | 0x6d1654 | — |
| block_25 | BlockNode | B25 | 0x6d1640 | — |
| block_26 | BlockNode | B26 | 0x6d162c | — |
| block_27 | BlockNode | B27 | 0x6d1618 | — |
| block_28 | BlockNode | B28 | 0x6d1604 | — |
| block_29 | BlockNode | B29 | 0x6d15f0 | — |
| block_30 | BlockNode | B30 | 0x6d15dc | — |
| block_31 | BlockNode | B31 | 0x6d15c8 | — |
| block_32 | BlockNode | B32 | 0x6d15b4 | — |
| block_33 | BlockNode | B33 | 0x6d15a0 | — |
| block_34 | BlockNode | B34 | 0x6d158c | — |
| block_35 | BlockNode | B35 | 0x6d1578 | — |
| block_36 | BlockNode | B36 | 0x6d1564 | — |
| block_37 | BlockNode | B37 | 0x6d1550 | — |
| block_38 | BlockNode | B38 | 0x6d153c | — |
| block_39 | BlockNode | B39 | 0x6d1528 | — |
| block_40 | BlockNode | B40 | 0x6d1514 | — |
| block_41 | BlockNode | B41 | 0x6d1500 | — |
| block_42 | BlockNode | B42 | 0x6d14ec | — |
| block_43 | BlockNode | B43 | 0x6d14d8 | — |
| block_44 | BlockNode | B44 | 0x6d14c4 | — |
| block_45 | BlockNode | B45 | 0x6d14b0 | — |
| block_46 | BlockNode | B46 | 0x6d1658 | — |
| block_47 | BlockNode | B47 | 0x6d1668 | — |
| block_48 | BlockNode | B48 | 0x6d1670 | — |
| block_49 | BlockNode | B49 | 0x6d1680 | — |
| block_50 | BlockNode | B50 | 0x6d1698 | — |
| block_51 | BlockNode | B51 | 0x6d16a8 | — |
| block_52 | BlockNode | B52 | 0x6d16c0 | — |
| stmt_0 | StmtNode | load | 0x6d14a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d14a4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d14a8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d14a8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x6d14ac | 4 |
| expr_9 | ExprNode | None (ram, 0x6d14b8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d14b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6d14b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6d14b8 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d14b8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d14b8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d14bc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d14bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x6d14c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d14cc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d14c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6d14c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6d14cc | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d14cc | 16 |
| expr_33 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d14cc | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d14d0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d14d0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6d14d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d14e0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d14d8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d14dc | 22 |
| expr_45 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6d14e0 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d14e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d14e0 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d14e4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d14e4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x6d14e8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d14f4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d14ec | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6d14f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6d14f4 | 31 |
| expr_63 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d14f4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d14f4 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000de, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d14f8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d14f8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x6d14fc | 36 |
| expr_73 | ExprNode | None (ram, 0x6d1508, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d1500 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6d1504 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6d1508 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d1508 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d1508 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d150c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d150c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x6d1510 | 44 |
| expr_89 | ExprNode | None (ram, 0x6d151c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d1514 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6d1518 | 46 |
| expr_93 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6d151c | 47 |
| expr_95 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d151c | 48 |
| expr_97 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d151c | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d1520 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d1520 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x6d1524 | 52 |
| expr_105 | ExprNode | None (ram, 0x6d1530, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d1528 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6d152c | 54 |
| expr_109 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6d1530 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d1530 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d1530 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010e, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d1534 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d1534 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x6d1538 | 60 |
| expr_121 | ExprNode | None (ram, 0x6d1544, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d153c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6d1540 | 62 |
| expr_125 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6d1544 | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d1544 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d1544 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d1548 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1548 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x6d154c | 68 |
| expr_137 | ExprNode | None (ram, 0x6d1558, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d1550 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6d1554 | 70 |
| expr_141 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6d1558 | 71 |
| expr_143 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1558 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d1558 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012e, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d155c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d155c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x6d1560 | 76 |
| expr_153 | ExprNode | None (ram, 0x6d156c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d1564 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6d1568 | 78 |
| expr_157 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6d156c | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d156c | 80 |
| expr_161 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d156c | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013e, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d1570 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d1570 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x6d1574 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d1580, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d1578 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6d157c | 86 |
| expr_173 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6d1580 | 87 |
| expr_175 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1580 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d1580 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014e, 8), (const, 0xb, 8), (const, 0x2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d1584 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d1584 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x6d1588 | 92 |
| expr_185 | ExprNode | None (ram, 0x6d1594, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d158c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6d1590 | 94 |
| expr_189 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_190 | StmtNode | load | 0x6d1594 | 95 |
| expr_191 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d1594 | 96 |
| expr_193 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d1594 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d1598 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d1598 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x6d159c | 100 |
| expr_201 | ExprNode | None (ram, 0x6d15a8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d15a0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6d15a4 | 102 |
| expr_205 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6d15a8 | 103 |
| expr_207 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d15a8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d15a8 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016e, 8), (const, 0xd, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d15ac | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d15ac | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x6d15b0 | 108 |
| expr_217 | ExprNode | None (ram, 0x6d15bc, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d15b4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6d15b8 | 110 |
| expr_221 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6d15bc | 111 |
| expr_223 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d15bc | 112 |
| expr_225 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d15bc | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017e, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d15c0 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d15c0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x6d15c4 | 116 |
| expr_233 | ExprNode | None (ram, 0x6d15d0, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d15c8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0xe, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6d15cc | 118 |
| expr_237 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6d15d0 | 119 |
| expr_239 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d15d0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d15d0 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018e, 8), (const, 0xf, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d15d4 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d15d4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x6d15d8 | 124 |
| expr_249 | ExprNode | None (ram, 0x6d15e4, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d15dc | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0xf, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6d15e0 | 126 |
| expr_253 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6d15e4 | 127 |
| expr_255 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d15e4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d15e4 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019e, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d15e8 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d15e8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x6d15ec | 132 |
| expr_265 | ExprNode | None (ram, 0x6d15f8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d15f0 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x6d15f4 | 134 |
| expr_269 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6d15f8 | 135 |
| expr_271 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d15f8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d15f8 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ae, 8), (const, 0x11, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d15fc | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d15fc | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x6d1600 | 140 |
| expr_281 | ExprNode | None (ram, 0x6d160c, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d1604 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x11, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6d1608 | 142 |
| expr_285 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_286 | StmtNode | load | 0x6d160c | 143 |
| expr_287 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d160c | 144 |
| expr_289 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d160c | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001be, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d1610 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d1610 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x6d1614 | 148 |
| expr_297 | ExprNode | None (ram, 0x6d1620, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d1618 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x12, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6d161c | 150 |
| expr_301 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6d1620 | 151 |
| expr_303 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d1620 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d1620 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ce, 8), (const, 0x13, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d1624 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d1624 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x6d1628 | 156 |
| expr_313 | ExprNode | None (ram, 0x6d1634, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d162c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x13, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6d1630 | 158 |
| expr_317 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6d1634 | 159 |
| expr_319 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d1634 | 160 |
| expr_321 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d1634 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001de, 8), (const, 0x14, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d1638 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d1638 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_328 | StmtNode | branch | 0x6d163c | 164 |
| expr_329 | ExprNode | None (ram, 0x6d1648, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d1640 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x14, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6d1644 | 166 |
| expr_333 | ExprNode | None (ram, 0x6d1658, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6d1648 | 167 |
| expr_335 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d1648 | 168 |
| expr_337 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d1648 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ee, 8), (const, 0x15, 8), (const, 0x2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d164c | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d164c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_344 | StmtNode | branch | 0x6d1650 | 172 |
| expr_345 | ExprNode | None (ram, 0x6d16cc, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d1654 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x15, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d1658 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x6d165c | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (const, 0x16, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d1664 | 176 |
| expr_353 | ExprNode | (unique, 0x2000, 1) (const, 0xf, 8), (register, 0x4050, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6d1664 | 177 |
| expr_355 | ExprNode | None (ram, 0x6d16a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d1668 | 178 |
| expr_357 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d166c | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x6d166c | 180 |
| expr_361 | ExprNode | None (ram, 0x6d16a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d1670 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d1678 | 182 |
| expr_365 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d1678 | 183 |
| expr_367 | ExprNode | (unique, 0x10000318, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d1678 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000206, 8), (unique, 0x10000318, 8), (const... | — | — |
| stmt_370 | StmtNode | assignment | 0x6d167c | 185 |
| expr_371 | ExprNode | (unique, 0x10000390, 8) (register, 0x4058, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6d1680 | 186 |
| expr_373 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6d1680 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6d1680 | 188 |
| expr_377 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100003a8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6d1680 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003b0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d1680 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d1680 | 191 |
| expr_383 | ExprNode | (register, 0x4060, 8) (unique, 0x10000390, 8), (register, 0x4060, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d1680 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_386 | StmtNode | assignment | 0x6d1680 | 193 |
| expr_387 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x6d1680 | 194 |
| expr_389 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d1680 | 195 |
| expr_391 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d1680 | 196 |
| expr_393 | ExprNode | (unique, 0x100003a0, 8) (unique, 0xef00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d1680 | 197 |
| expr_395 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000010, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d1680 | 198 |
| expr_397 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d1684 | 199 |
| expr_399 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | store | 0x6d1688 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (register, 0x5008, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6d1688 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (register, 0x5000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d1688 | 202 |
| expr_405 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_406 | StmtNode | assignment | 0x6d1688 | 203 |
| expr_407 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x6d1688 | 204 |
| expr_409 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000008, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d1688 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_412 | StmtNode | store | 0x6d168c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (register, 0x5028, 8) | — | — |
| stmt_414 | StmtNode | store | 0x6d168c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x5020, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6d168c | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_418 | StmtNode | assignment | 0x6d168c | 209 |
| expr_419 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d168c | 210 |
| expr_421 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000018, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d168c | 211 |
| expr_423 | ExprNode | (unique, 0x100003d0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d1690 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d1694 | 213 |
| expr_427 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6d1694 | 214 |
| expr_429 | ExprNode | None (ram, 0x6d1680, 1), (unique, 0x31400, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d1698 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x6d169c | 216 |
| expr_433 | ExprNode | None (ram, 0x6d16a8, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6d169c | 217 |
| expr_435 | ExprNode | (unique, 0x10000380, 8) (unique, 0x24100, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6d16a8 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (unique, 0x10000380, 8), (unique, 0x10000388, 8), (regi... | — | — |
| stmt_438 | StmtNode | assignment | 0x6d16a8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6d16a8 | 220 |
| expr_441 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000236, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_442 | StmtNode | load | 0x6d16ac | 221 |
| expr_443 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6d16ac | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d14a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 1 | 0x6d14a4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d14a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x6d14a8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 4 | 0x6d14ac | if ((register, 0x108, 1)) goto (ram, 0x6d14b8, 1) |  | (ram, 0x6d14b8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6d14b0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6d14b4 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 7 | 0x6d14b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x6d14b8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d14b8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 10 | 0x6d14bc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 11 | 0x6d14bc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x6d14c0 | if ((register, 0x108, 1)) goto (ram, 0x6d14cc, 1) |  | (ram, 0x6d14cc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6d14c4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 14 | 0x6d14c8 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 15 | 0x6d14cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x6d14cc | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d14cc | (unique, 0xbe00, 8) = ptradd((unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 18 | 0x6d14d0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x6d14d0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x6d14d4 | if ((register, 0x108, 1)) goto (ram, 0x6d14e0, 1) |  | (ram, 0x6d14e0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d14d8 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 22 | 0x6d14dc | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 23 | 0x6d14e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x6d14e0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d14e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ce, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 26 | 0x6d14e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 27 | 0x6d14e4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 28 | 0x6d14e8 | if ((register, 0x108, 1)) goto (ram, 0x6d14f4, 1) |  | (ram, 0x6d14f4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6d14ec | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 30 | 0x6d14f0 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 31 | 0x6d14f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x6d14f4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d14f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000de, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000de, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 34 | 0x6d14f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x6d14f8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x6d14fc | if ((register, 0x108, 1)) goto (ram, 0x6d1508, 1) |  | (ram, 0x6d1508, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6d1500 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 38 | 0x6d1504 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 39 | 0x6d1508 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x6d1508 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d1508 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ee, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 42 | 0x6d150c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 43 | 0x6d150c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 44 | 0x6d1510 | if ((register, 0x108, 1)) goto (ram, 0x6d151c, 1) |  | (ram, 0x6d151c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6d1514 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 46 | 0x6d1518 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 47 | 0x6d151c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x6d151c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d151c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 50 | 0x6d1520 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 51 | 0x6d1520 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 52 | 0x6d1524 | if ((register, 0x108, 1)) goto (ram, 0x6d1530, 1) |  | (ram, 0x6d1530, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6d1528 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 54 | 0x6d152c | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 55 | 0x6d1530 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x6d1530 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d1530 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010e, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 58 | 0x6d1534 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 59 | 0x6d1534 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 60 | 0x6d1538 | if ((register, 0x108, 1)) goto (ram, 0x6d1544, 1) |  | (ram, 0x6d1544, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6d153c | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 62 | 0x6d1540 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 63 | 0x6d1544 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x6d1544 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d1544 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000011e, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 66 | 0x6d1548 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 67 | 0x6d1548 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 68 | 0x6d154c | if ((register, 0x108, 1)) goto (ram, 0x6d1558, 1) |  | (ram, 0x6d1558, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6d1550 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 70 | 0x6d1554 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 71 | 0x6d1558 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x6d1558 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d1558 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012e, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 74 | 0x6d155c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x6d155c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x6d1560 | if ((register, 0x108, 1)) goto (ram, 0x6d156c, 1) |  | (ram, 0x6d156c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6d1564 | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 78 | 0x6d1568 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 79 | 0x6d156c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x6d156c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d156c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000013e, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013e, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 82 | 0x6d1570 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 83 | 0x6d1570 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 84 | 0x6d1574 | if ((register, 0x108, 1)) goto (ram, 0x6d1580, 1) |  | (ram, 0x6d1580, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6d1578 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 86 | 0x6d157c | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 87 | 0x6d1580 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x6d1580 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d1580 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000014e, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014e, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 90 | 0x6d1584 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 91 | 0x6d1584 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 92 | 0x6d1588 | if ((register, 0x108, 1)) goto (ram, 0x6d1594, 1) |  | (ram, 0x6d1594, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6d158c | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 94 | 0x6d1590 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 95 | 0x6d1594 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x6d1594 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d1594 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 98 | 0x6d1598 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 99 | 0x6d1598 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 100 | 0x6d159c | if ((register, 0x108, 1)) goto (ram, 0x6d15a8, 1) |  | (ram, 0x6d15a8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6d15a0 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 102 | 0x6d15a4 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 103 | 0x6d15a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x6d15a8 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d15a8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000016e, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016e, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 106 | 0x6d15ac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 107 | 0x6d15ac | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 108 | 0x6d15b0 | if ((register, 0x108, 1)) goto (ram, 0x6d15bc, 1) |  | (ram, 0x6d15bc, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6d15b4 | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 110 | 0x6d15b8 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 111 | 0x6d15bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x6d15bc | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d15bc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000017e, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017e, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 114 | 0x6d15c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 115 | 0x6d15c0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 116 | 0x6d15c4 | if ((register, 0x108, 1)) goto (ram, 0x6d15d0, 1) |  | (ram, 0x6d15d0, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6d15c8 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 118 | 0x6d15cc | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 119 | 0x6d15d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 120 | 0x6d15d0 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d15d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000018e, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018e, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 122 | 0x6d15d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 123 | 0x6d15d4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 124 | 0x6d15d8 | if ((register, 0x108, 1)) goto (ram, 0x6d15e4, 1) |  | (ram, 0x6d15e4, 1), (register, 0x108, 1) | inferred |
| 125 | 0x6d15dc | (register, 0x4040, 8) = copy((const, 0xf, 8)) | (register, 0x4040, 8) | (const, 0xf, 8) | inferred |
| 126 | 0x6d15e0 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 127 | 0x6d15e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x6d15e4 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6d15e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019e, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 130 | 0x6d15e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 131 | 0x6d15e8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 132 | 0x6d15ec | if ((register, 0x108, 1)) goto (ram, 0x6d15f8, 1) |  | (ram, 0x6d15f8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6d15f0 | (register, 0x4040, 8) = copy((const, 0x10, 8)) | (register, 0x4040, 8) | (const, 0x10, 8) | inferred |
| 134 | 0x6d15f4 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 135 | 0x6d15f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x6d15f8 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6d15f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ae, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 138 | 0x6d15fc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 139 | 0x6d15fc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 140 | 0x6d1600 | if ((register, 0x108, 1)) goto (ram, 0x6d160c, 1) |  | (ram, 0x6d160c, 1), (register, 0x108, 1) | inferred |
| 141 | 0x6d1604 | (register, 0x4040, 8) = copy((const, 0x11, 8)) | (register, 0x4040, 8) | (const, 0x11, 8) | inferred |
| 142 | 0x6d1608 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 143 | 0x6d160c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 144 | 0x6d160c | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6d160c | (unique, 0xbe00, 8) = ptradd((unique, 0x100001be, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001be, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 146 | 0x6d1610 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 147 | 0x6d1610 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 148 | 0x6d1614 | if ((register, 0x108, 1)) goto (ram, 0x6d1620, 1) |  | (ram, 0x6d1620, 1), (register, 0x108, 1) | inferred |
| 149 | 0x6d1618 | (register, 0x4040, 8) = copy((const, 0x12, 8)) | (register, 0x4040, 8) | (const, 0x12, 8) | inferred |
| 150 | 0x6d161c | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 151 | 0x6d1620 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x6d1620 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6d1620 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ce, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ce, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 154 | 0x6d1624 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 155 | 0x6d1624 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 156 | 0x6d1628 | if ((register, 0x108, 1)) goto (ram, 0x6d1634, 1) |  | (ram, 0x6d1634, 1), (register, 0x108, 1) | inferred |
| 157 | 0x6d162c | (register, 0x4040, 8) = copy((const, 0x13, 8)) | (register, 0x4040, 8) | (const, 0x13, 8) | inferred |
| 158 | 0x6d1630 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 159 | 0x6d1634 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 160 | 0x6d1634 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6d1634 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001de, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001de, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 162 | 0x6d1638 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 163 | 0x6d1638 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 164 | 0x6d163c | if ((register, 0x108, 1)) goto (ram, 0x6d1648, 1) |  | (ram, 0x6d1648, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6d1640 | (register, 0x4040, 8) = copy((const, 0x14, 8)) | (register, 0x4040, 8) | (const, 0x14, 8) | inferred |
| 166 | 0x6d1644 | branch((ram, 0x6d1658, 1)) |  | (ram, 0x6d1658, 1) | inferred |
| 167 | 0x6d1648 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x6d1648 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6d1648 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ee, 8), (const, 0x15, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ee, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 170 | 0x6d164c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 171 | 0x6d164c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 172 | 0x6d1650 | if ((register, 0x108, 1)) goto (ram, 0x6d16cc, 1) |  | (ram, 0x6d16cc, 1), (register, 0x108, 1) | inferred |
| 173 | 0x6d1654 | (register, 0x4040, 8) = copy((const, 0x15, 8)) | (register, 0x4040, 8) | (const, 0x15, 8) | inferred |
| 174 | 0x6d1658 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 175 | 0x6d165c | (register, 0x4050, 8) = (const, 0x16, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (const, 0x16, 8), (register, 0x4040, 8) | exact |
| 176 | 0x6d1664 | (unique, 0x2000, 1) = int_less((const, 0xf, 8), (register, 0x4050, 8)) | (unique, 0x2000, 1) | (const, 0xf, 8), (register, 0x4050, 8) | inferred |
| 177 | 0x6d1664 | if ((unique, 0x2000, 1)) goto (ram, 0x6d16a4, 1) |  | (ram, 0x6d16a4, 1), (unique, 0x2000, 1) | inferred |
| 178 | 0x6d1668 | (register, 0x4058, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 179 | 0x6d166c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6d166c | if ((unique, 0x31600, 1)) goto (ram, 0x6d16a4, 1) |  | (ram, 0x6d16a4, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x6d1670 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 182 | 0x6d1678 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6d1678 | (unique, 0x10000318, 8) = (register, 0x4040, 8) + (const, 0x9, 8) | (unique, 0x10000318, 8) | (register, 0x4040, 8), (const, 0x9, 8) | exact |
| 184 | 0x6d1678 | (unique, 0x23700, 8) = ptradd((unique, 0x10000206, 8), (unique, 0x10000318, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000206, 8), (unique, 0x10000318, 8), (const, 0x2, 8) | inferred |
| 185 | 0x6d167c | (unique, 0x10000390, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000390, 8) | (register, 0x4058, 8) | inferred |
| 186 | 0x6d1680 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 187 | 0x6d1680 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 188 | 0x6d1680 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100003a8, 8) | exact |
| 189 | 0x6d1680 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 190 | 0x6d1680 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x6d1680 | (register, 0x4060, 8) = phi((unique, 0x10000390, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000390, 8), (register, 0x4060, 8) | inferred |
| 192 | 0x6d1680 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 193 | 0x6d1680 | (unique, 0x10000000, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 194 | 0x6d1680 | (unique, 0x10000010, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 195 | 0x6d1680 | (unique, 0x10000398, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000000, 8) | inferred |
| 196 | 0x6d1680 | (unique, 0x100003a0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003a0, 8) | (unique, 0xef00, 8) | inferred |
| 197 | 0x6d1680 | (unique, 0x100003a8, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000010, 8) | inferred |
| 198 | 0x6d1680 | (unique, 0x100003b0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003b0, 8) | (register, 0x4040, 8) | inferred |
| 199 | 0x6d1684 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x10, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x10, 8) | exact |
| 200 | 0x6d1688 | *((unique, 0x100003b8, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (register, 0x5008, 8) | exact |
| 201 | 0x6d1688 | *((unique, 0x100003c0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (register, 0x5000, 8) | exact |
| 202 | 0x6d1688 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x2, 8) | inferred |
| 203 | 0x6d1688 | (unique, 0x10000008, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 204 | 0x6d1688 | (unique, 0x100003b8, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000008, 8) | inferred |
| 205 | 0x6d1688 | (unique, 0x100003c0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c0, 8) | (unique, 0xcb00, 8) | inferred |
| 206 | 0x6d168c | *((unique, 0x100003c8, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (register, 0x5028, 8) | exact |
| 207 | 0x6d168c | *((unique, 0x100003d0, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (register, 0x5020, 8) | exact |
| 208 | 0x6d168c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 209 | 0x6d168c | (unique, 0x10000018, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 210 | 0x6d168c | (unique, 0x100003c8, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000018, 8) | inferred |
| 211 | 0x6d168c | (unique, 0x100003d0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d0, 8) | (unique, 0xcb00, 8) | inferred |
| 212 | 0x6d1690 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 213 | 0x6d1694 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6d1694 | if ((unique, 0x31400, 1)) goto (ram, 0x6d1680, 1) |  | (ram, 0x6d1680, 1), (unique, 0x31400, 1) | inferred |
| 215 | 0x6d1698 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 216 | 0x6d169c | if ((register, 0x108, 1)) goto (ram, 0x6d16a8, 1) |  | (ram, 0x6d16a8, 1), (register, 0x108, 1) | inferred |
| 217 | 0x6d169c | (unique, 0x10000380, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000380, 8) | (unique, 0x24100, 8) | inferred |
| 218 | 0x6d16a8 | (register, 0x4048, 8) = phi((unique, 0x10000380, 8), (unique, 0x10000388, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4048, 8) | (unique, 0x10000380, 8), (unique, 0x10000388, 8), (register, 0x4040... | inferred |
| 219 | 0x6d16a8 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6d16a8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 221 | 0x6d16ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x6d16ac | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 223 | 0x6d16b4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 224 | 0x6d16b8 | *((unique, 0x24100, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | exact |
| 225 | 0x6d16bc | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x15, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x15, 8) | inferred |
| 226 | 0x6d16bc | if ((unique, 0x2400, 1)) goto (ram, 0x6d16a8, 1) |  | (ram, 0x6d16a8, 1), (unique, 0x2400, 1) | inferred |
| 227 | 0x6d16bc | (unique, 0x10000388, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000388, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x6d16c4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 229 | 0x6d16c4 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6d16c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000024e, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024e, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 231 | 0x6d16c8 | return  |  | (const, 0x0, 8) | inferred |
| 232 | 0x6d16cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 233 | 0x6d16cc | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6d16cc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000025e, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 235 | 0x6d16d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 236 | 0x6d16d0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 237 | 0x6d16d4 | if ((register, 0x108, 1)) goto (ram, 0x6d16c0, 1) |  | (ram, 0x6d16c0, 1), (register, 0x108, 1) | inferred |
| 238 | 0x6d16d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x6d14a4\n0x6d14ac"]
    BB1["Block 1\n0x6d14b8\n0x6d14c0"]
    BB2["Block 2\n0x6d14cc\n0x6d14d4"]
    BB3["Block 3\n0x6d14e0\n0x6d14e8"]
    BB4["Block 4\n0x6d14f4\n0x6d14fc"]
    BB5["Block 5\n0x6d1508\n0x6d1510"]
    BB6["Block 6\n0x6d151c\n0x6d1524"]
    BB7["Block 7\n0x6d1530\n0x6d1538"]
    BB8["Block 8\n0x6d1544\n0x6d154c"]
    BB9["Block 9\n0x6d1558\n0x6d1560"]
    BB10["Block 10\n0x6d156c\n0x6d1574"]
    BB11["Block 11\n0x6d1580\n0x6d1588"]
    BB12["Block 12\n0x6d1594\n0x6d159c"]
    BB13["Block 13\n0x6d15a8\n0x6d15b0"]
    BB14["Block 14\n0x6d15bc\n0x6d15c4"]
    BB15["Block 15\n0x6d15d0\n0x6d15d8"]
    BB16["Block 16\n0x6d15e4\n0x6d15ec"]
    BB17["Block 17\n0x6d15f8\n0x6d1600"]
    BB18["Block 18\n0x6d160c\n0x6d1614"]
    BB19["Block 19\n0x6d1620\n0x6d1628"]
    BB20["Block 20\n0x6d1634\n0x6d163c"]
    BB21["Block 21\n0x6d1648\n0x6d1650"]
    BB22["Block 22\n0x6d16cc\n0x6d16d4"]
    BB23["Block 23\n0x6d16d8\n0x6d16d8"]
    BB24["Block 24\n0x6d1654\n0x6d1654"]
    BB25["Block 25\n0x6d1640\n0x6d1644"]
    BB26["Block 26\n0x6d162c\n0x6d1630"]
    BB27["Block 27\n0x6d1618\n0x6d161c"]
    BB28["Block 28\n0x6d1604\n0x6d1608"]
    BB29["Block 29\n0x6d15f0\n0x6d15f4"]
    BB30["Block 30\n0x6d15dc\n0x6d15e0"]
    BB31["Block 31\n0x6d15c8\n0x6d15cc"]
    BB32["Block 32\n0x6d15b4\n0x6d15b8"]
    BB33["Block 33\n0x6d15a0\n0x6d15a4"]
    BB34["Block 34\n0x6d158c\n0x6d1590"]
    BB35["Block 35\n0x6d1578\n0x6d157c"]
    BB36["Block 36\n0x6d1564\n0x6d1568"]
    BB37["Block 37\n0x6d1550\n0x6d1554"]
    BB38["Block 38\n0x6d153c\n0x6d1540"]
    BB39["Block 39\n0x6d1528\n0x6d152c"]
    BB40["Block 40\n0x6d1514\n0x6d1518"]
    BB41["Block 41\n0x6d1500\n0x6d1504"]
    BB42["Block 42\n0x6d14ec\n0x6d14f0"]
    BB43["Block 43\n0x6d14d8\n0x6d14dc"]
    BB44["Block 44\n0x6d14c4\n0x6d14c8"]
    BB45["Block 45\n0x6d14b0\n0x6d14b4"]
    BB46["Block 46\n0x6d1658\n0x6d1664"]
    BB47["Block 47\n0x6d1668\n0x6d166c"]
    BB48["Block 48\n0x6d1670\n0x6d167c"]
    BB49["Block 49\n0x6d1680\n0x6d1694"]
    BB50["Block 50\n0x6d1698\n0x6d169c"]
    BB51["Block 51\n0x6d16a8\n0x6d16bc"]
    BB52["Block 52\n0x6d16c0\n0x6d16c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB45
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB44
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB43
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB42
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB41
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB40
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB39
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB38
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB37
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB36
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB35
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB33
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB32
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB52
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB46
    BB25 -->|"fallthrough"| BB46
    BB26 -->|"fallthrough"| BB46
    BB27 -->|"fallthrough"| BB46
    BB28 -->|"fallthrough"| BB46
    BB29 -->|"fallthrough"| BB46
    BB30 -->|"fallthrough"| BB46
    BB31 -->|"fallthrough"| BB46
    BB32 -->|"fallthrough"| BB46
    BB33 -->|"fallthrough"| BB46
    BB34 -->|"fallthrough"| BB46
    BB35 -->|"fallthrough"| BB46
    BB36 -->|"fallthrough"| BB46
    BB37 -->|"fallthrough"| BB46
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"fallthrough"| BB46
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d14a4 | 0x6d14ac | 0 | 2 |
| 1 | 0x6d14b8 | 0x6d14c0 | 1 | 2 |
| 2 | 0x6d14cc | 0x6d14d4 | 1 | 2 |
| 3 | 0x6d14e0 | 0x6d14e8 | 1 | 2 |
| 4 | 0x6d14f4 | 0x6d14fc | 1 | 2 |
| 5 | 0x6d1508 | 0x6d1510 | 1 | 2 |
| 6 | 0x6d151c | 0x6d1524 | 1 | 2 |
| 7 | 0x6d1530 | 0x6d1538 | 1 | 2 |
| 8 | 0x6d1544 | 0x6d154c | 1 | 2 |
| 9 | 0x6d1558 | 0x6d1560 | 1 | 2 |
| 10 | 0x6d156c | 0x6d1574 | 1 | 2 |
| 11 | 0x6d1580 | 0x6d1588 | 1 | 2 |
| 12 | 0x6d1594 | 0x6d159c | 1 | 2 |
| 13 | 0x6d15a8 | 0x6d15b0 | 1 | 2 |
| 14 | 0x6d15bc | 0x6d15c4 | 1 | 2 |
| 15 | 0x6d15d0 | 0x6d15d8 | 1 | 2 |
| 16 | 0x6d15e4 | 0x6d15ec | 1 | 2 |
| 17 | 0x6d15f8 | 0x6d1600 | 1 | 2 |
| 18 | 0x6d160c | 0x6d1614 | 1 | 2 |
| 19 | 0x6d1620 | 0x6d1628 | 1 | 2 |
| 20 | 0x6d1634 | 0x6d163c | 1 | 2 |
| 21 | 0x6d1648 | 0x6d1650 | 1 | 2 |
| 22 | 0x6d16cc | 0x6d16d4 | 1 | 2 |
| 23 | 0x6d16d8 | 0x6d16d8 | 1 | 0 |
| 24 | 0x6d1654 | 0x6d1654 | 1 | 1 |
| 25 | 0x6d1640 | 0x6d1644 | 1 | 1 |
| 26 | 0x6d162c | 0x6d1630 | 1 | 1 |
| 27 | 0x6d1618 | 0x6d161c | 1 | 1 |
| 28 | 0x6d1604 | 0x6d1608 | 1 | 1 |
| 29 | 0x6d15f0 | 0x6d15f4 | 1 | 1 |
| 30 | 0x6d15dc | 0x6d15e0 | 1 | 1 |
| 31 | 0x6d15c8 | 0x6d15cc | 1 | 1 |
| 32 | 0x6d15b4 | 0x6d15b8 | 1 | 1 |
| 33 | 0x6d15a0 | 0x6d15a4 | 1 | 1 |
| 34 | 0x6d158c | 0x6d1590 | 1 | 1 |
| 35 | 0x6d1578 | 0x6d157c | 1 | 1 |
| 36 | 0x6d1564 | 0x6d1568 | 1 | 1 |
| 37 | 0x6d1550 | 0x6d1554 | 1 | 1 |
| 38 | 0x6d153c | 0x6d1540 | 1 | 1 |
| 39 | 0x6d1528 | 0x6d152c | 1 | 1 |
| 40 | 0x6d1514 | 0x6d1518 | 1 | 1 |
| 41 | 0x6d1500 | 0x6d1504 | 1 | 1 |
| 42 | 0x6d14ec | 0x6d14f0 | 1 | 1 |
| 43 | 0x6d14d8 | 0x6d14dc | 1 | 1 |
| 44 | 0x6d14c4 | 0x6d14c8 | 1 | 1 |
| 45 | 0x6d14b0 | 0x6d14b4 | 1 | 1 |
| 46 | 0x6d1658 | 0x6d1664 | 22 | 2 |
| 47 | 0x6d1668 | 0x6d166c | 1 | 2 |
| 48 | 0x6d1670 | 0x6d167c | 1 | 1 |
| 49 | 0x6d1680 | 0x6d1694 | 2 | 2 |
| 50 | 0x6d1698 | 0x6d169c | 1 | 2 |
| 51 | 0x6d16a8 | 0x6d16bc | 4 | 2 |
| 52 | 0x6d16c0 | 0x6d16c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x6d14a4\n0x6d14af"]
    BB1["Block 1\n0x6d14b0\n0x6d14b7"]
    BB2["Block 2\n0x6d14b8\n0x6d14c3"]
    BB3["Block 3\n0x6d14c4\n0x6d14cb"]
    BB4["Block 4\n0x6d14cc\n0x6d14d7"]
    BB5["Block 5\n0x6d14d8\n0x6d14df"]
    BB6["Block 6\n0x6d14e0\n0x6d14eb"]
    BB7["Block 7\n0x6d14ec\n0x6d14f3"]
    BB8["Block 8\n0x6d14f4\n0x6d14ff"]
    BB9["Block 9\n0x6d1500\n0x6d1507"]
    BB10["Block 10\n0x6d1508\n0x6d1513"]
    BB11["Block 11\n0x6d1514\n0x6d151b"]
    BB12["Block 12\n0x6d151c\n0x6d1527"]
    BB13["Block 13\n0x6d1528\n0x6d152f"]
    BB14["Block 14\n0x6d1530\n0x6d153b"]
    BB15["Block 15\n0x6d153c\n0x6d1543"]
    BB16["Block 16\n0x6d1544\n0x6d154f"]
    BB17["Block 17\n0x6d1550\n0x6d1557"]
    BB18["Block 18\n0x6d1558\n0x6d1563"]
    BB19["Block 19\n0x6d1564\n0x6d156b"]
    BB20["Block 20\n0x6d156c\n0x6d1577"]
    BB21["Block 21\n0x6d1578\n0x6d157f"]
    BB22["Block 22\n0x6d1580\n0x6d158b"]
    BB23["Block 23\n0x6d158c\n0x6d1593"]
    BB24["Block 24\n0x6d1594\n0x6d159f"]
    BB25["Block 25\n0x6d15a0\n0x6d15a7"]
    BB26["Block 26\n0x6d15a8\n0x6d15b3"]
    BB27["Block 27\n0x6d15b4\n0x6d15bb"]
    BB28["Block 28\n0x6d15bc\n0x6d15c7"]
    BB29["Block 29\n0x6d15c8\n0x6d15cf"]
    BB30["Block 30\n0x6d15d0\n0x6d15db"]
    BB31["Block 31\n0x6d15dc\n0x6d15e3"]
    BB32["Block 32\n0x6d15e4\n0x6d15ef"]
    BB33["Block 33\n0x6d15f0\n0x6d15f7"]
    BB34["Block 34\n0x6d15f8\n0x6d1603"]
    BB35["Block 35\n0x6d1604\n0x6d160b"]
    BB36["Block 36\n0x6d160c\n0x6d1617"]
    BB37["Block 37\n0x6d1618\n0x6d161f"]
    BB38["Block 38\n0x6d1620\n0x6d162b"]
    BB39["Block 39\n0x6d162c\n0x6d1633"]
    BB40["Block 40\n0x6d1634\n0x6d163f"]
    BB41["Block 41\n0x6d1640\n0x6d1647"]
    BB42["Block 42\n0x6d1648\n0x6d1653"]
    BB43["Block 43\n0x6d1654\n0x6d1657"]
    BB44["Block 44\n0x6d1658\n0x6d1667"]
    BB45["Block 45\n0x6d1668\n0x6d166f"]
    BB46["Block 46\n0x6d1670\n0x6d167f"]
    BB47["Block 47\n0x6d1680\n0x6d1697"]
    BB48["Block 48\n0x6d1698\n0x6d169f"]
    BB49["Block 49\n0x6d16a0\n0x6d16a3"]
    BB50["Block 50\n0x6d16a4\n0x6d16a7"]
    BB51["Block 51\n0x6d16a8\n0x6d16bf"]
    BB52["Block 52\n0x6d16c0\n0x6d16cb"]
    BB53["Block 53\n0x6d16cc\n0x6d16d7"]
    BB54["Block 54\n0x6d16d8\n0x6d16db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB44
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB44
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB44
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB44
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB44
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB44
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB44
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB44
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB44
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB44
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB44
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB44
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB44
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB44
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB44
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB44
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB44
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB44
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB44
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"CONDITIONAL JUMP"| BB53
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d14a4 | 0x6d14af | 3 |
| 1 | 0x6d14b0 | 0x6d14b7 | 2 |
| 2 | 0x6d14b8 | 0x6d14c3 | 3 |
| 3 | 0x6d14c4 | 0x6d14cb | 2 |
| 4 | 0x6d14cc | 0x6d14d7 | 3 |
| 5 | 0x6d14d8 | 0x6d14df | 2 |
| 6 | 0x6d14e0 | 0x6d14eb | 3 |
| 7 | 0x6d14ec | 0x6d14f3 | 2 |
| 8 | 0x6d14f4 | 0x6d14ff | 3 |
| 9 | 0x6d1500 | 0x6d1507 | 2 |
| 10 | 0x6d1508 | 0x6d1513 | 3 |
| 11 | 0x6d1514 | 0x6d151b | 2 |
| 12 | 0x6d151c | 0x6d1527 | 3 |
| 13 | 0x6d1528 | 0x6d152f | 2 |
| 14 | 0x6d1530 | 0x6d153b | 3 |
| 15 | 0x6d153c | 0x6d1543 | 2 |
| 16 | 0x6d1544 | 0x6d154f | 3 |
| 17 | 0x6d1550 | 0x6d1557 | 2 |
| 18 | 0x6d1558 | 0x6d1563 | 3 |
| 19 | 0x6d1564 | 0x6d156b | 2 |
| 20 | 0x6d156c | 0x6d1577 | 3 |
| 21 | 0x6d1578 | 0x6d157f | 2 |
| 22 | 0x6d1580 | 0x6d158b | 3 |
| 23 | 0x6d158c | 0x6d1593 | 2 |
| 24 | 0x6d1594 | 0x6d159f | 3 |
| 25 | 0x6d15a0 | 0x6d15a7 | 2 |
| 26 | 0x6d15a8 | 0x6d15b3 | 3 |
| 27 | 0x6d15b4 | 0x6d15bb | 2 |
| 28 | 0x6d15bc | 0x6d15c7 | 3 |
| 29 | 0x6d15c8 | 0x6d15cf | 2 |
| 30 | 0x6d15d0 | 0x6d15db | 3 |
| 31 | 0x6d15dc | 0x6d15e3 | 2 |
| 32 | 0x6d15e4 | 0x6d15ef | 3 |
| 33 | 0x6d15f0 | 0x6d15f7 | 2 |
| 34 | 0x6d15f8 | 0x6d1603 | 3 |
| 35 | 0x6d1604 | 0x6d160b | 2 |
| 36 | 0x6d160c | 0x6d1617 | 3 |
| 37 | 0x6d1618 | 0x6d161f | 2 |
| 38 | 0x6d1620 | 0x6d162b | 3 |
| 39 | 0x6d162c | 0x6d1633 | 2 |
| 40 | 0x6d1634 | 0x6d163f | 3 |
| 41 | 0x6d1640 | 0x6d1647 | 2 |
| 42 | 0x6d1648 | 0x6d1653 | 3 |
| 43 | 0x6d1654 | 0x6d1657 | 1 |
| 44 | 0x6d1658 | 0x6d1667 | 4 |
| 45 | 0x6d1668 | 0x6d166f | 2 |
| 46 | 0x6d1670 | 0x6d167f | 4 |
| 47 | 0x6d1680 | 0x6d1697 | 6 |
| 48 | 0x6d1698 | 0x6d169f | 2 |
| 49 | 0x6d16a0 | 0x6d16a3 | 1 |
| 50 | 0x6d16a4 | 0x6d16a7 | 1 |
| 51 | 0x6d16a8 | 0x6d16bf | 6 |
| 52 | 0x6d16c0 | 0x6d16cb | 3 |
| 53 | 0x6d16cc | 0x6d16d7 | 3 |
| 54 | 0x6d16d8 | 0x6d16db | 1 |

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
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 20 | 25 |
| 19 | 26 |
| 18 | 27 |
| 17 | 28 |
| 16 | 29 |
| 15 | 30 |
| 14 | 31 |
| 13 | 32 |
| 12 | 33 |
| 11 | 34 |
| 10 | 35 |
| 9 | 36 |
| 8 | 37 |
| 7 | 38 |
| 6 | 39 |
| 5 | 40 |
| 4 | 41 |
| 3 | 42 |
| 2 | 43 |
| 1 | 44 |
| 0 | 45 |
| 0 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 46 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |
| parameter | OldMember | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMember["RemoveMember"]
    RemoveMember_caller["RemoveMember"]
    RemoveMember_caller --> RemoveMember
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db70` | — | — | DATA | No | Yes |
| `0x31958c` | CLoadedCarGroup::RemoveMember | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e560` | — | — | INDIRECTION | No | Yes |
| `0x8e8df0` | — | — | DATA | No | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

