# Function: `AddPriceModifier`

> **Qualified Name:** `CShopping::AddPriceModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ef6c` |
| **Signature** | `void AddPriceModifier(char * pName, char * pSection, int32 price)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x52ef6c` .. `0x52f0c3` |

## Function Metadata

**Comment:**

shopping.cpp:539
DWARF DIE: 7487d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ef6c
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void AddPriceModifier(char * pName, char * pSection, int32 price)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPriceSectionFromName @ 0x52dee8 | CShopping
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint32 * | uint32
 * TYPE: char * | char
 * TYPE: eWeaponType | eWeaponType
 */

/* shopping.cpp:539
   DWARF DIE: 7487d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::AddPriceModifier(char *pName,char *pSection,int32 price)

{
  int32 iVar1;
  long lVar2;
  uint32 *puVar3;
  int iVar4;
  long lVar5;
  eWeaponType local_24;
  
                    /* Unresolved local var: int32 section@[???]
                       Unresolved local var: int32 key@[???] */
  iVar1 = GetPriceSectionFromName(pSection);
                    /* Begin: inline uint32 GetKey(char * pTag, int32 section)
                       Unresolved local var: uint32 key@[???] */
  if (iVar1 - 4U < 3) {
    local_24 = CKeyGen::GetUppercaseKey(pName);
  }
  else if (iVar1 == 2) {
    local_24 = WEAPONTYPE_GOLFCLUB;
  }
  else if (iVar1 == 9) {
    local_24 = CWeaponInfo::FindWeaponType(pName);
  }
  else {
    local_24 = ~WEAPONTYPE_UNARMED;
    CModelInfo::GetModelInfo(pName,(int32 *)&local_24);
  }
                    /* Begin: inline void AddPriceModifier(uint32 key, int32 price)
                       Unresolved local var: int32 i@[???] */
  iVar1 = ms_numPriceModifiers;
  lVar2 = (long)ms_numPriceModifiers;
  if (ms_numPriceModifiers < 1) {
    if (ms_numPriceModifiers != 0) goto LAB_0052f044;
  }
  else {
    lVar5 = 0;
    puVar3 = &ms_priceModifiers[0].price;
    do {
      if (((PriceModifier *)(puVar3 + -1))->key == local_24) {
        *puVar3 = price;
        iVar4 = (int)lVar5;
        goto joined_r0x0052f0a0;
      }
      lVar5 = lVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (lVar5 < lVar2);
    iVar4 = (int)lVar5;
joined_r0x0052f0a0:
    if (iVar4 != iVar1) goto LAB_0052f044;
  }
  ms_numPriceModifiers = iVar1 + 1;
  ms_priceModifiers[lVar2].key = local_24;
  ms_priceModifiers[lVar2].price = price;
LAB_0052f044:
                    /* Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    lVar2 = 0;
    puVar3 = &ms_prices[0].price;
    do {
      if (((ItemPrice *)(puVar3 + -1))->key == local_24) {
        if ((int)lVar2 == -1) {
          return;
        }
        *puVar3 = price;
        return;
      }
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 6;
    } while (lVar2 < ms_numPrices);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ef88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x52dee8, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x52ef88` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52ef88` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52ef8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer subtraction |
| 4 | `0x52ef90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 5 | `0x52ef94` | **CBRANCH** | `` | `(ram, 0x52efa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x52ef9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x52ef9c` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52ef9c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52efa4` | **BRANCH** | `` | `(ram, 0x52efe4, 1)` | Unconditional jump to target address |
| 10 | `0x52efa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 11 | `0x52efac` | **CBRANCH** | `` | `(ram, 0x52efc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x52efb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 13 | `0x52efb4` | **CBRANCH** | `` | `(ram, 0x52efcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x52efbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x52efbc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x52efbc` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x52efc4` | **BRANCH** | `` | `(ram, 0x52efe4, 1)` | Unconditional jump to target address |
| 18 | `0x52efc8` | **BRANCH** | `` | `(ram, 0x52efe4, 1)` | Unconditional jump to target address |
| 19 | `0x52efc8` | **COPY** | `(unique, 0x10000067, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 20 | `0x52efd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x52efd8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 22 | `0x52efdc` | **CALL** | `` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000112, 8)` | Direct function call |
| 23 | `0x52efdc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52efdc` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x52efdc` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x52efdc` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x52efe4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x52efe4` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x52efe4` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x52efe4` | **COPY** | `(unique, 0x1000010e, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 31 | `0x52efec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb022a0, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x52eff4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xb022a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 33 | `0x52eff4` | **CBRANCH** | `` | `(ram, 0x52f088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x52f000` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x52f004` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52f004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52f008` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 38 | `0x52f008` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x52f008` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x52f008` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x52f008` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x52f008` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 43 | `0x52f00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 44 | `0x52f010` | **CBRANCH** | `` | `(ram, 0x52f098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x52f014` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x52f01c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x52f020` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 48 | `0x52f020` | **CBRANCH** | `` | `(ram, 0x52f008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x52f024` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x52f02c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(unique, 0x10000105, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x52f034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000010e, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x52f03c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x52f03c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000073, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x52f040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4000, 4)` | Store value to memory address |
| 55 | `0x52f040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 56 | `0x52f040` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x52f040` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52f040` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(unique, 0x22f00, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52f040` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x52f040` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52f040` | **PTRADD** | `(unique, 0x100000db, 8)` | `(unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x52f040` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x52f040` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x52f044` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(unique, 0x10000105, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x52f044` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(unique, 0x10000109, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x52f04c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x52f054` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 68 | `0x52f054` | **CBRANCH** | `` | `(ram, 0x52f0b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x52f060` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x52f064` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x52f064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x52f068` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 73 | `0x52f068` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x52f068` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x52f068` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x52f068` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x52f068` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 78 | `0x52f06c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 79 | `0x52f070` | **CBRANCH** | `` | `(ram, 0x52f0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x52f074` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x52f07c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x52f080` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 83 | `0x52f080` | **CBRANCH** | `` | `(ram, 0x52f068, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x52f08c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb022a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x52f090` | **CBRANCH** | `` | `(ram, 0x52f02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x52f098` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 4)` | Store value to memory address |
| 87 | `0x52f098` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x52f098` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x52f09c` | **INT_NOTEQUAL** | `(unique, 0x10000104, 1)` | `(register, 0x4050, 4), (unique, 0x1000010e, 4)` | Integer inequality comparison (!=) |
| 90 | `0x52f09c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x52f0a0` | **CBRANCH** | `` | `(ram, 0x52f02c, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 92 | `0x52f0a0` | **MULTIEQUAL** | `(unique, 0x10000105, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x52f0a0` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x52f0a0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x52f0a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 96 | `0x52f0a8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x52f0ac` | **CBRANCH** | `` | `(ram, 0x52f0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x52f0b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4010, 4)` | Store value to memory address |
| 99 | `0x52f0b0` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x52f0b0` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x52f0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x52f0c0` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 103 | `0x52f0c0` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 104 | `0x52f0c0` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 105 | `0x52f0c0` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 106 | `0x52f0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x52f0c0` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 108 | `0x52f0c0` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 109 | `0x52f0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 89 | 576 | 487 |
| lVar5 | (register, 0x4050, 8) | ? | — | 89 | 576 | 487 |
| lVar5 | (register, 0x4050, 8) | ? | — | 65 | 576 | 511 |
| iVar4 | (register, 0x4050, 4) | ? | — | 256 | 716 | 460 |
| iVar4 | (register, 0x4050, 4) | ? | — | 566 | 716 | 150 |
| iVar4 | (register, 0x4050, 4) | ? | — | 560 | 716 | 156 |
| iVar1 | (unique, 0x1000010e, 4) | ? | — | 128 | 728 | 600 |
| iVar1 | (register, 0x4000, 4) | ? | — | 24 | 292 | 268 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 590 | 699 | 109 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 590 | 701 | 111 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 554 | 704 | 150 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 554 | 706 | 152 |
| puVar3 | (register, 0x4048, 8) | ? | — | 249 | 706 | 457 |
| puVar3 | (register, 0x4058, 8) | ? | — | 251 | 701 | 450 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 193 | 574 | 381 |
| lVar2 | (register, 0x4048, 8) | ? | — | 49 | 707 | 658 |
| lVar2 | (register, 0x4050, 8) | ? | — | 193 | 574 | 381 |
| lVar2 | (register, 0x4050, 8) | ? | — | 169 | 574 | 405 |
| pName | (register, 0x4000, 8) | ? | — | 40 | 317 | 277 |
| price | (register, 0x4010, 4) | ? | — | 147 | 251 | 104 |
| pSection | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| local_24 | (unique, 0x10000067, 4) | ? | — | 613 | 666 | 53 |
| local_24 | (register, 0x4000, 4) | ? | — | 80 | 613 | 533 |
| local_24 | (register, 0x4000, 4) | ? | — | 40 | 613 | 573 |
| local_24 | (register, 0x4000, 4) | ? | — | 301 | 613 | 312 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 315 | 639 | 324 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 613 | 639 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| price | typedef int32 sdword | 1 |
| pSection | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | 0x52f008 | SUBPIECE@0x52f09c, INT_ADD@0x52f014 |
| iVar4 | (register, 0x4050, 4) | 0x52f0a0 | INT_NOTEQUAL@0x52f09c |
| puVar3 | (register, 0x4048, 8) | 0x52f068 | PTRADD@0x52f068, STORE@0x52f0b0, PTRADD@0x52f07c |
| puVar3 | (register, 0x4058, 8) | 0x52f008 | PTRADD@0x52f008, STORE@0x52f098, PTRADD@0x52f01c |
| lVar2 | (register, 0x4050, 8) | 0x52f068 | SUBPIECE@0x52f0a8, INT_ADD@0x52f074 |
| local_24 | (register, 0x4000, 4) | 0x52efe4 | INT_EQUAL@0x52f00c, STORE@0x52f040, INT_EQUAL@0x52f06c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 71

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52ef6c | — |
| block_1 | BlockNode | B1 | 0x52efa8 | — |
| block_2 | BlockNode | B2 | 0x52efc8 | — |
| block_3 | BlockNode | B3 | 0x52efb0 | — |
| block_4 | BlockNode | B4 | 0x52efcc | — |
| block_5 | BlockNode | B5 | 0x52efb8 | — |
| block_6 | BlockNode | B6 | 0x52ef98 | — |
| block_7 | BlockNode | B7 | 0x52efe4 | — |
| block_8 | BlockNode | B8 | 0x52f088 | — |
| block_9 | BlockNode | B9 | 0x52eff8 | — |
| block_10 | BlockNode | B10 | 0x52f008 | — |
| block_11 | BlockNode | B11 | 0x52f098 | — |
| block_12 | BlockNode | B12 | 0x52f014 | — |
| block_13 | BlockNode | B13 | 0x52f024 | — |
| block_14 | BlockNode | B14 | 0x52f0a0 | — |
| block_15 | BlockNode | B15 | 0x52f02c | — |
| block_16 | BlockNode | B16 | 0x52f044 | — |
| block_17 | BlockNode | B17 | 0x52f058 | — |
| block_18 | BlockNode | B18 | 0x52f068 | — |
| block_19 | BlockNode | B19 | 0x52f0a8 | — |
| block_20 | BlockNode | B20 | 0x52f0b0 | — |
| block_21 | BlockNode | B21 | 0x52f0b4 | — |
| block_22 | BlockNode | B22 | 0x52f074 | — |
| block_23 | BlockNode | B23 | 0x52f0b4 | — |
| stmt_0 | StmtNode | call | 0x52ef88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x52dee8, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52ef88 | 1 |
| expr_3 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52ef88 | 2 |
| expr_5 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52ef8c | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52ef90 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x52ef94 | 5 |
| expr_11 | ExprNode | None (ram, 0x52efa8, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | call | 0x52ef9c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52ef9c | 7 |
| expr_15 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52ef9c | 8 |
| expr_17 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x52efa4 | 9 |
| expr_19 | ExprNode | None (ram, 0x52efe4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x52efa8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x52efac | 11 |
| expr_23 | ExprNode | None (ram, 0x52efc8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x52efb0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x52efb4 | 13 |
| expr_27 | ExprNode | None (ram, 0x52efcc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x52efbc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x321af0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x52efbc | 15 |
| expr_31 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x12d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52efbc | 16 |
| expr_33 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x12d, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x52efc4 | 17 |
| expr_35 | ExprNode | None (ram, 0x52efe4, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x52efc8 | 18 |
| expr_37 | ExprNode | None (ram, 0x52efe4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52efc8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000067, 4) (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52efd0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52efd8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | call | 0x52efdc | 22 |
| expr_45 | ExprNode | None (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000112, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52efdc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52efdc | 24 |
| expr_49 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x13d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52efdc | 25 |
| expr_51 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x13d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52efdc | 26 |
| expr_53 | ExprNode | (unique, 0x10000112, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52efe4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (stack, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x52efe4 | 28 |
| expr_57 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)... | — | — |
| stmt_58 | StmtNode | assignment | 0x52efe4 | 29 |
| expr_59 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)... | — | — |
| stmt_60 | StmtNode | assignment | 0x52efe4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010e, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52efec | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (ram, 0xb022a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52eff4 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (ram, 0xb022a0, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x52eff4 | 33 |
| expr_67 | ExprNode | None (ram, 0x52f088, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f000 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52f004 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52f004 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x52f008 | 37 |
| expr_75 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52f008 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52f008 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52f008 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x52f008 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52f008 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52f00c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x52f010 | 44 |
| expr_89 | ExprNode | None (ram, 0x52f098, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x52f014 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x52f01c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x52f020 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x52f020 | 48 |
| expr_97 | ExprNode | None (ram, 0x52f008, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x52f024 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52f02c | 50 |
| expr_101 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x10000105, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x52f034 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000010e, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x52f03c | 52 |
| expr_105 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x52f03c | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000073, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_108 | StmtNode | store | 0x52f040 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x52f040 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x52f040 | 56 |
| expr_113 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x91, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52f040 | 57 |
| expr_115 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52f040 | 58 |
| expr_117 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x22f00, 4), (const, 0x91, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52f040 | 59 |
| expr_119 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x52f040 | 60 |
| expr_121 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52f040 | 61 |
| expr_123 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000083, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x52f040 | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52f040 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x52f044 | 64 |
| expr_129 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x10000105, 4), (ram, 0xb0229c, 4), (ram, 0xb0229... | — | — |
| stmt_130 | StmtNode | assignment | 0x52f044 | 65 |
| expr_131 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x10000109, 4), (ram, 0xb022a0, 4), (ram, 0xb022a... | — | — |
| stmt_132 | StmtNode | assignment | 0x52f04c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x52f054 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x52f054 | 68 |
| expr_137 | ExprNode | None (ram, 0x52f0b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x52f060 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x52f064 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52f064 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x52f068 | 72 |
| expr_145 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52f068 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x52f068 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x52f068 | 75 |
| expr_151 | ExprNode | (unique, 0x10000122, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x52f068 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x52f068 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000122, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52f06c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x52f070 | 79 |
| expr_159 | ExprNode | None (ram, 0x52f0a8, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x52f074 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x52f07c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x52f080 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x52f080 | 83 |
| expr_167 | ExprNode | None (ram, 0x52f068, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x52f08c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (ram, 0xb022a0, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x52f090 | 85 |
| expr_171 | ExprNode | None (ram, 0x52f02c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | store | 0x52f098 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x52f098 | 87 |
| expr_175 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xfb, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52f098 | 88 |
| expr_177 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0xfb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x52f09c | 89 |
| expr_179 | ExprNode | (unique, 0x10000104, 1) (register, 0x4050, 4), (unique, 0x1000010e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x52f09c | 90 |
| expr_181 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x52f0a0 | 91 |
| expr_183 | ExprNode | None (ram, 0x52f02c, 1), (unique, 0x10000104, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x52f0a0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000105, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x52f0a0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000109, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52f0a0 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52f0a8 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x52f0a8 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x52f0ac | 97 |
| expr_195 | ExprNode | None (ram, 0x52f0b4, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | store | 0x52f0b0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4010, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x52f0b0 | 99 |
| expr_199 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xf9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x52f0b0 | 100 |
| expr_201 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0xf9, 4) | — | — |
| stmt_202 | StmtNode | return | 0x52f0c0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x52f0c0 | 102 |
| expr_205 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x52f0c0 | 103 |
| expr_207 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x52f0c0 | 104 |
| expr_209 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52f0c0 | 105 |
| expr_211 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_212 | StmtNode | return | 0x52f0c0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x52f0c0 | 107 |
| expr_215 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x52f0c0 | 108 |
| expr_217 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_218 | StmtNode | return | 0x52f0c0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52ef88 | (register, 0x4000, 4) = (ram, 0x52dee8, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x52dee8, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x52ef88 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x18, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x18, 4) | inferred |
| 2 | 0x52ef88 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x18, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x18, 4) | inferred |
| 3 | 0x52ef8c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 4 | 0x52ef90 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x52ef94 | if ((register, 0x105, 1)) goto (ram, 0x52efa8, 1) |  | (ram, 0x52efa8, 1), (register, 0x105, 1) | inferred |
| 6 | 0x52ef9c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x52ef9c | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x28, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x28, 4) | inferred |
| 8 | 0x52ef9c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x28, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x28, 4) | inferred |
| 9 | 0x52efa4 | branch((ram, 0x52efe4, 1)) |  | (ram, 0x52efe4, 1) | inferred |
| 10 | 0x52efa8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 11 | 0x52efac | if ((register, 0x108, 1)) goto (ram, 0x52efc8, 1) |  | (ram, 0x52efc8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x52efb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 13 | 0x52efb4 | if ((register, 0x108, 1)) goto (ram, 0x52efcc, 1) |  | (ram, 0x52efcc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x52efbc | (register, 0x4000, 4) = (ram, 0x321af0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321af0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x52efbc | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x12d, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x12d, 4) | inferred |
| 16 | 0x52efbc | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x12d, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x12d, 4) | inferred |
| 17 | 0x52efc4 | branch((ram, 0x52efe4, 1)) |  | (ram, 0x52efe4, 1) | inferred |
| 18 | 0x52efc8 | branch((ram, 0x52efe4, 1)) |  | (ram, 0x52efe4, 1) | inferred |
| 19 | 0x52efc8 | (unique, 0x10000067, 4) = copy((const, 0x2, 4)) | (unique, 0x10000067, 4) | (const, 0x2, 4) | inferred |
| 20 | 0x52efd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x52efd8 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xffffffff, 4) | inferred |
| 22 | 0x52efdc | (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x10000112, 8)) |  | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000112, 8) | inferred |
| 23 | 0x52efdc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4) | inferred |
| 24 | 0x52efdc | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x13d, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x13d, 4) | inferred |
| 25 | 0x52efdc | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x13d, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x13d, 4) | inferred |
| 26 | 0x52efdc | (unique, 0x10000112, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000112, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x52efe4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4), (unique, 0x10000067, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (stack, 0xfffffffffff... | inferred |
| 28 | 0x52efe4 | (ram, 0xb0229c, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4), (ram, 0... | inferred |
| 29 | 0x52efe4 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0... | inferred |
| 30 | 0x52efe4 | (unique, 0x1000010e, 4) = copy((ram, 0xb022a0, 4)) | (unique, 0x1000010e, 4) | (ram, 0xb022a0, 4) | inferred |
| 31 | 0x52efec | (register, 0x4048, 8) = int_sext((ram, 0xb022a0, 4)) | (register, 0x4048, 8) | (ram, 0xb022a0, 4) | inferred |
| 32 | 0x52eff4 | (unique, 0x2400, 1) = int_sless((ram, 0xb022a0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xb022a0, 4), (const, 0x1, 4) | inferred |
| 33 | 0x52eff4 | if ((unique, 0x2400, 1)) goto (ram, 0x52f088, 1) |  | (ram, 0x52f088, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x52f000 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x52f004 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 36 | 0x52f004 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 37 | 0x52f008 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 38 | 0x52f008 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x52f008 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x52f008 | (unique, 0x1000011a, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000011a, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 41 | 0x52f008 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x52f008 | (unique, 0xcb00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011a, 8) | inferred |
| 43 | 0x52f00c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 44 | 0x52f010 | if ((register, 0x108, 1)) goto (ram, 0x52f098, 1) |  | (ram, 0x52f098, 1), (register, 0x108, 1) | inferred |
| 45 | 0x52f014 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 46 | 0x52f01c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 47 | 0x52f020 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 48 | 0x52f020 | if ((unique, 0x2400, 1)) goto (ram, 0x52f008, 1) |  | (ram, 0x52f008, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x52f024 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 50 | 0x52f02c | (ram, 0xb0229c, 4) = phi((unique, 0x10000105, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (unique, 0x10000105, 4), (ram, 0xb0229c, 4) | inferred |
| 51 | 0x52f034 | (unique, 0x22f00, 4) = (unique, 0x1000010e, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000010e, 4), (const, 0x1, 4) | exact |
| 52 | 0x52f03c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 53 | 0x52f03c | (unique, 0x24100, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000073, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 54 | 0x52f040 | *((unique, 0x100000f4, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4000, 4) | exact |
| 55 | 0x52f040 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 56 | 0x52f040 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x91, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x91, 4) | inferred |
| 57 | 0x52f040 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x93, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x93, 4) | inferred |
| 58 | 0x52f040 | (ram, 0xb022a0, 4) = indirect((unique, 0x22f00, 4), (const, 0x91, 4)) | (ram, 0xb022a0, 4) | (unique, 0x22f00, 4), (const, 0x91, 4) | inferred |
| 59 | 0x52f040 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x93, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x93, 4) | inferred |
| 60 | 0x52f040 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 61 | 0x52f040 | (unique, 0x100000db, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000083, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 62 | 0x52f040 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 63 | 0x52f040 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 64 | 0x52f044 | (ram, 0xb0229c, 4) = phi((unique, 0x10000105, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (unique, 0x10000105, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 65 | 0x52f044 | (ram, 0xb022a0, 4) = phi((unique, 0x10000109, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (unique, 0x10000109, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 66 | 0x52f04c | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 67 | 0x52f054 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 68 | 0x52f054 | if ((unique, 0x2400, 1)) goto (ram, 0x52f0b4, 1) |  | (ram, 0x52f0b4, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x52f060 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x52f064 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 71 | 0x52f064 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8), (const, 0x4, 8) | inferred |
| 72 | 0x52f068 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 73 | 0x52f068 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x52f068 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x52f068 | (unique, 0x10000122, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000122, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 76 | 0x52f068 | (unique, 0x100000fc, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x52f068 | (unique, 0xcb00, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000122, 8) | inferred |
| 78 | 0x52f06c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x52f070 | if ((register, 0x108, 1)) goto (ram, 0x52f0a8, 1) |  | (ram, 0x52f0a8, 1), (register, 0x108, 1) | inferred |
| 80 | 0x52f074 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 81 | 0x52f07c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 82 | 0x52f080 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 83 | 0x52f080 | if ((unique, 0x2400, 1)) goto (ram, 0x52f068, 1) |  | (ram, 0x52f068, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x52f08c | (register, 0x108, 1) = int_notequal((ram, 0xb022a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb022a0, 4), (const, 0x0, 4) | inferred |
| 85 | 0x52f090 | if ((register, 0x108, 1)) goto (ram, 0x52f02c, 1) |  | (ram, 0x52f02c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x52f098 | *((register, 0x4058, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4010, 4) | exact |
| 87 | 0x52f098 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xfb, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xfb, 4) | inferred |
| 88 | 0x52f098 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0xfb, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0xfb, 4) | inferred |
| 89 | 0x52f09c | (unique, 0x10000104, 1) = int_notequal((register, 0x4050, 4), (unique, 0x1000010e, 4)) | (unique, 0x10000104, 1) | (register, 0x4050, 4), (unique, 0x1000010e, 4) | inferred |
| 90 | 0x52f09c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 91 | 0x52f0a0 | if ((unique, 0x10000104, 1)) goto (ram, 0x52f02c, 1) |  | (ram, 0x52f02c, 1), (unique, 0x10000104, 1) | inferred |
| 92 | 0x52f0a0 | (unique, 0x10000105, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (unique, 0x10000105, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 93 | 0x52f0a0 | (unique, 0x10000109, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (unique, 0x10000109, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 94 | 0x52f0a0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 95 | 0x52f0a8 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 96 | 0x52f0a8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 97 | 0x52f0ac | if ((register, 0x108, 1)) goto (ram, 0x52f0b4, 1) |  | (ram, 0x52f0b4, 1), (register, 0x108, 1) | inferred |
| 98 | 0x52f0b0 | *((register, 0x4048, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4010, 4) | exact |
| 99 | 0x52f0b0 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xf9, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xf9, 4) | inferred |
| 100 | 0x52f0b0 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0xf9, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0xf9, 4) | inferred |
| 101 | 0x52f0c0 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x52f0c0 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 103 | 0x52f0c0 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 104 | 0x52f0c0 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 105 | 0x52f0c0 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 106 | 0x52f0c0 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x52f0c0 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 108 | 0x52f0c0 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 109 | 0x52f0c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x52ef6c\n0x52ef94"]
    BB1["Block 1\n0x52efa8\n0x52efac"]
    BB2["Block 2\n0x52efc8\n0x52efc8"]
    BB3["Block 3\n0x52efb0\n0x52efb4"]
    BB4["Block 4\n0x52efcc\n0x52efe0"]
    BB5["Block 5\n0x52efb8\n0x52efc4"]
    BB6["Block 6\n0x52ef98\n0x52efa4"]
    BB7["Block 7\n0x52efe4\n0x52eff4"]
    BB8["Block 8\n0x52f088\n0x52f090"]
    BB9["Block 9\n0x52eff8\n0x52f004"]
    BB10["Block 10\n0x52f008\n0x52f010"]
    BB11["Block 11\n0x52f098\n0x52f0a0"]
    BB12["Block 12\n0x52f014\n0x52f020"]
    BB13["Block 13\n0x52f024\n0x52f028"]
    BB14["Block 14\n0x52f0a0\n0x52f0a0"]
    BB15["Block 15\n0x52f02c\n0x52f040"]
    BB16["Block 16\n0x52f044\n0x52f054"]
    BB17["Block 17\n0x52f058\n0x52f064"]
    BB18["Block 18\n0x52f068\n0x52f070"]
    BB19["Block 19\n0x52f0a8\n0x52f0ac"]
    BB20["Block 20\n0x52f0b0\n0x52f0c0"]
    BB21["Block 21\n0x52f0b4\n0x52f0c0"]
    BB22["Block 22\n0x52f074\n0x52f080"]
    BB23["Block 23\n0x52f0b4\n0x52f0c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB16
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ef6c | 0x52ef94 | 0 | 2 |
| 1 | 0x52efa8 | 0x52efac | 1 | 2 |
| 2 | 0x52efc8 | 0x52efc8 | 1 | 1 |
| 3 | 0x52efb0 | 0x52efb4 | 1 | 2 |
| 4 | 0x52efcc | 0x52efe0 | 1 | 1 |
| 5 | 0x52efb8 | 0x52efc4 | 1 | 1 |
| 6 | 0x52ef98 | 0x52efa4 | 1 | 1 |
| 7 | 0x52efe4 | 0x52eff4 | 4 | 2 |
| 8 | 0x52f088 | 0x52f090 | 1 | 2 |
| 9 | 0x52eff8 | 0x52f004 | 1 | 1 |
| 10 | 0x52f008 | 0x52f010 | 2 | 2 |
| 11 | 0x52f098 | 0x52f0a0 | 1 | 1 |
| 12 | 0x52f014 | 0x52f020 | 1 | 2 |
| 13 | 0x52f024 | 0x52f028 | 1 | 1 |
| 14 | 0x52f0a0 | 0x52f0a0 | 2 | 2 |
| 15 | 0x52f02c | 0x52f040 | 2 | 1 |
| 16 | 0x52f044 | 0x52f054 | 3 | 2 |
| 17 | 0x52f058 | 0x52f064 | 1 | 1 |
| 18 | 0x52f068 | 0x52f070 | 2 | 2 |
| 19 | 0x52f0a8 | 0x52f0ac | 1 | 2 |
| 20 | 0x52f0b0 | 0x52f0c0 | 1 | 0 |
| 21 | 0x52f0b4 | 0x52f0c0 | 1 | 0 |
| 22 | 0x52f074 | 0x52f080 | 1 | 2 |
| 23 | 0x52f0b4 | 0x52f0c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x52ef6c\n0x52ef97"]
    BB1["Block 1\n0x52ef98\n0x52efa7"]
    BB2["Block 2\n0x52efa8\n0x52efaf"]
    BB3["Block 3\n0x52efb0\n0x52efb7"]
    BB4["Block 4\n0x52efb8\n0x52efc7"]
    BB5["Block 5\n0x52efc8\n0x52efcb"]
    BB6["Block 6\n0x52efcc\n0x52efe3"]
    BB7["Block 7\n0x52efe4\n0x52eff7"]
    BB8["Block 8\n0x52eff8\n0x52f007"]
    BB9["Block 9\n0x52f008\n0x52f013"]
    BB10["Block 10\n0x52f014\n0x52f023"]
    BB11["Block 11\n0x52f024\n0x52f02b"]
    BB12["Block 12\n0x52f02c\n0x52f043"]
    BB13["Block 13\n0x52f044\n0x52f057"]
    BB14["Block 14\n0x52f058\n0x52f067"]
    BB15["Block 15\n0x52f068\n0x52f073"]
    BB16["Block 16\n0x52f074\n0x52f083"]
    BB17["Block 17\n0x52f084\n0x52f087"]
    BB18["Block 18\n0x52f088\n0x52f093"]
    BB19["Block 19\n0x52f094\n0x52f097"]
    BB20["Block 20\n0x52f098\n0x52f0a3"]
    BB21["Block 21\n0x52f0a4\n0x52f0a7"]
    BB22["Block 22\n0x52f0a8\n0x52f0af"]
    BB23["Block 23\n0x52f0b0\n0x52f0b3"]
    BB24["Block 24\n0x52f0b4\n0x52f0c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB13
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB13
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ef6c | 0x52ef97 | 11 |
| 1 | 0x52ef98 | 0x52efa7 | 4 |
| 2 | 0x52efa8 | 0x52efaf | 2 |
| 3 | 0x52efb0 | 0x52efb7 | 2 |
| 4 | 0x52efb8 | 0x52efc7 | 4 |
| 5 | 0x52efc8 | 0x52efcb | 1 |
| 6 | 0x52efcc | 0x52efe3 | 6 |
| 7 | 0x52efe4 | 0x52eff7 | 5 |
| 8 | 0x52eff8 | 0x52f007 | 4 |
| 9 | 0x52f008 | 0x52f013 | 3 |
| 10 | 0x52f014 | 0x52f023 | 4 |
| 11 | 0x52f024 | 0x52f02b | 2 |
| 12 | 0x52f02c | 0x52f043 | 6 |
| 13 | 0x52f044 | 0x52f057 | 5 |
| 14 | 0x52f058 | 0x52f067 | 4 |
| 15 | 0x52f068 | 0x52f073 | 3 |
| 16 | 0x52f074 | 0x52f083 | 4 |
| 17 | 0x52f084 | 0x52f087 | 1 |
| 18 | 0x52f088 | 0x52f093 | 3 |
| 19 | 0x52f094 | 0x52f097 | 1 |
| 20 | 0x52f098 | 0x52f0a3 | 3 |
| 21 | 0x52f0a4 | 0x52f0a7 | 1 |
| 22 | 0x52f0a8 | 0x52f0af | 2 |
| 23 | 0x52f0b0 | 0x52f0b3 | 1 |
| 24 | 0x52f0b4 | 0x52f0c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 7 | 15 |
| 7 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 22 |
| 16 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | price | typedef int32 sdword |
| parameter | pSection | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52dee8, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPriceModifier["AddPriceModifier"]
    GetPriceSectionFromName_callee["GetPriceSectionFromName"]
    AddPriceModifier -->|"call"| GetPriceSectionFromName_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    AddPriceModifier -->|"call"| GetUppercaseKey_callee
    FindWeaponType_callee["FindWeaponType"]
    AddPriceModifier -->|"call"| FindWeaponType_callee
    GetModelInfo_callee["GetModelInfo"]
    AddPriceModifier -->|"call"| GetModelInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPriceSectionFromName` | `CShopping` | `0x52dee8` | `0x52ef88` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52ef9c` | No | Yes | GetUppercaseKey |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x52efbc` | No | Yes | FindWeaponType |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x52efdc` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873260` | — | — | INDIRECTION | No | Yes |
| `0x8bb0c8` | — | — | DATA | No | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

