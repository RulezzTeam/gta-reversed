# Function: `Exit`

> **Qualified Name:** `FurnitureManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62aaf0` |
| **Signature** | `void Exit(FurnitureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x62aaf0` .. `0x62ac57` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:312
DWARF DIE: b31519
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(FurnitureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62aaf0
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: void Exit(FurnitureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: ListItem_c * | ListItem_c
 */

/* FurnitureManager.cpp:312
   DWARF DIE: b31519
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(FurnitureManager_c * this) */

void __thiscall FurnitureManager_c::Exit(FurnitureManager_c *this)

{
  ListItem_c *pLVar1;
  
  List_c::RemoveAll(&this->m_furnitureEntityPool);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline void Exit(FurnitureGroup_c * this)
                       Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???] */
  for (pLVar1 = this->m_groups[0].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll((List_c *)this);
  for (pLVar1 = this->m_groups[1].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[1].m_subGroupList);
  for (pLVar1 = this->m_groups[2].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[2].m_subGroupList);
  for (pLVar1 = this->m_groups[3].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[3].m_subGroupList);
  for (pLVar1 = this->m_groups[4].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[4].m_subGroupList);
  for (pLVar1 = this->m_groups[5].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[5].m_subGroupList);
  for (pLVar1 = this->m_groups[6].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[6].m_subGroupList);
  for (pLVar1 = this->m_groups[7].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[7].m_subGroupList);
  for (pLVar1 = this->m_groups[8].m_subGroupList.m_head; pLVar1 != (ListItem_c *)0x0;
      pLVar1 = pLVar1->m_next) {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_groups[8].m_subGroupList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ab08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62ab0c` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x62ab10` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 3 | `0x62ab10` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62ab10` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62ab10` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62ab14` | **INT_NOTEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x62ab14` | **CBRANCH** | `` | `(ram, 0x62ab28, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62ab14` | **MULTIEQUAL** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x62ab18` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x62ab18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62ab1c` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x100002fd, 8)` | Direct function call |
| 12 | `0x62ab1c` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x62ab20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x62ab20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62ab2c` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000305, 8)` | Direct function call |
| 16 | `0x62ab2c` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x62ab34` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 18 | `0x62ab34` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62ab34` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62ab34` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x62ab34` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x62ab38` | **INT_NOTEQUAL** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x62ab38` | **CBRANCH** | `` | `(ram, 0x62ab4c, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 24 | `0x62ab38` | **MULTIEQUAL** | `(unique, 0x100000bd, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x62ab3c` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x62ab3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62ab40` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000315, 8)` | Direct function call |
| 28 | `0x62ab40` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x62ab44` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x62ab44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62ab50` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 32 | `0x62ab58` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 33 | `0x62ab58` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x62ab58` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62ab58` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x62ab58` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x62ab5c` | **INT_NOTEQUAL** | `(unique, 0x100000ce, 1)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x62ab5c` | **CBRANCH** | `` | `(ram, 0x62ab70, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 39 | `0x62ab5c` | **MULTIEQUAL** | `(unique, 0x100000c6, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x62ab60` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x62ab60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62ab64` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000325, 8)` | Direct function call |
| 43 | `0x62ab64` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x62ab68` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x62ab68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62ab74` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 47 | `0x62ab7c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 48 | `0x62ab7c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62ab7c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x62ab7c` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000145, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x62ab7c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x62ab80` | **INT_NOTEQUAL** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x62ab80` | **CBRANCH** | `` | `(ram, 0x62ab94, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 54 | `0x62ab80` | **MULTIEQUAL** | `(unique, 0x100000cf, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x62ab84` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x62ab84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x62ab88` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000335, 8)` | Direct function call |
| 58 | `0x62ab88` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x62ab8c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x62ab8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x62ab98` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 62 | `0x62aba0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 63 | `0x62aba0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62aba0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62aba0` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x62aba0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x62aba4` | **INT_NOTEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x62aba4` | **CBRANCH** | `` | `(ram, 0x62abb8, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 69 | `0x62aba4` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x62aba8` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x62aba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62abac` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000345, 8)` | Direct function call |
| 73 | `0x62abac` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x62abb0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x62abb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62abbc` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 77 | `0x62abc4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 78 | `0x62abc4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x62abc4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x62abc4` | **PTRADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000175, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x62abc4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x62abc8` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x62abc8` | **CBRANCH** | `` | `(ram, 0x62abdc, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 84 | `0x62abc8` | **MULTIEQUAL** | `(unique, 0x100000e1, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x62abcc` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x62abcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62abd0` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000355, 8)` | Direct function call |
| 88 | `0x62abd0` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x62abd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x62abd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x62abe0` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 92 | `0x62abe8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 93 | `0x62abe8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x62abe8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62abe8` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x62abe8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x62abec` | **INT_NOTEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x62abec` | **CBRANCH** | `` | `(ram, 0x62ac00, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 99 | `0x62abec` | **MULTIEQUAL** | `(unique, 0x100000ea, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x62abf0` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x62abf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62abf4` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000365, 8)` | Direct function call |
| 103 | `0x62abf4` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x62abf8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x62abf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62ac04` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 107 | `0x62ac0c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 108 | `0x62ac0c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62ac0c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x62ac0c` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x100001a5, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x62ac0c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x62ac10` | **INT_NOTEQUAL** | `(unique, 0x100000fb, 1)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x62ac10` | **CBRANCH** | `` | `(ram, 0x62ac24, 1), (unique, 0x100000fb, 1)` | Conditional branch based on boolean condition |
| 114 | `0x62ac10` | **MULTIEQUAL** | `(unique, 0x100000f3, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x62ac14` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x62ac14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x62ac18` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000375, 8)` | Direct function call |
| 118 | `0x62ac18` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x62ac1c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x62ac1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x62ac28` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x40a0, 8)` | Direct function call |
| 122 | `0x62ac2c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 123 | `0x62ac2c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x62ac2c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x62ac2c` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x62ac2c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x62ac30` | **INT_NOTEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x62ac30` | **CBRANCH** | `` | `(ram, 0x62ac44, 1), (unique, 0x10000104, 1)` | Conditional branch based on boolean condition |
| 129 | `0x62ac30` | **MULTIEQUAL** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x62ac34` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x62ac34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x62ac38` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000385, 8)` | Direct function call |
| 133 | `0x62ac38` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x62ac3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x62ac3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x62ac54` | **CALL** | `` | `(ram, 0x32cb90, 8), (register, 0x4098, 8)` | Direct function call |
| 137 | `0x62ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 891 | 955 | 64 |
| pLVar1 | (unique, 0x100000b4, 8) | ? | — | 35 | 953 | 918 |
| pLVar1 | (unique, 0x100000bd, 8) | ? | — | 56 | 921 | 865 |
| pLVar1 | (unique, 0x100000c6, 8) | ? | — | 77 | 925 | 848 |
| pLVar1 | (unique, 0x100000cf, 8) | ? | — | 98 | 929 | 831 |
| pLVar1 | (unique, 0x100000d8, 8) | ? | — | 119 | 933 | 814 |
| pLVar1 | (unique, 0x100000e1, 8) | ? | — | 140 | 937 | 797 |
| pLVar1 | (unique, 0x100000ea, 8) | ? | — | 161 | 941 | 780 |
| pLVar1 | (unique, 0x100000f3, 8) | ? | — | 182 | 945 | 763 |
| pLVar1 | (unique, 0x100000fc, 8) | ? | — | 202 | 949 | 747 |
| pLVar1 | (register, 0x40a0, 8) | ? | — | 34 | 873 | 839 |
| pLVar1 | (register, 0x40a0, 8) | ? | — | 47 | 873 | 826 |
| pLVar1 | (register, 0x40a0, 8) | ? | — | 201 | 889 | 688 |
| pLVar1 | (register, 0x40a0, 8) | ? | — | 214 | 889 | 675 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 55 | 875 | 820 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 68 | 875 | 807 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 76 | 877 | 801 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 89 | 877 | 788 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 97 | 879 | 782 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 110 | 879 | 769 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 118 | 881 | 763 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 131 | 881 | 750 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 139 | 883 | 744 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 152 | 883 | 731 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 160 | 885 | 725 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 173 | 885 | 712 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 181 | 887 | 706 |
| pLVar1 | (register, 0x40a8, 8) | ? | — | 194 | 887 | 693 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (unique, 0x100000b4, 8) | 0x62ab14 | INT_NOTEQUAL@0x62ab14, PTRADD@0x62ab18, PTRSUB@0x62ab20 |
| pLVar1 | (unique, 0x100000bd, 8) | 0x62ab38 | INT_NOTEQUAL@0x62ab38, PTRADD@0x62ab3c, PTRSUB@0x62ab44 |
| pLVar1 | (unique, 0x100000c6, 8) | 0x62ab5c | INT_NOTEQUAL@0x62ab5c, PTRADD@0x62ab60, PTRSUB@0x62ab68 |
| pLVar1 | (unique, 0x100000cf, 8) | 0x62ab80 | INT_NOTEQUAL@0x62ab80, PTRADD@0x62ab84, PTRSUB@0x62ab8c |
| pLVar1 | (unique, 0x100000d8, 8) | 0x62aba4 | INT_NOTEQUAL@0x62aba4, PTRADD@0x62aba8, PTRSUB@0x62abb0 |
| pLVar1 | (unique, 0x100000e1, 8) | 0x62abc8 | INT_NOTEQUAL@0x62abc8, PTRADD@0x62abcc, PTRSUB@0x62abd4 |
| pLVar1 | (unique, 0x100000ea, 8) | 0x62abec | INT_NOTEQUAL@0x62abec, PTRADD@0x62abf0, PTRSUB@0x62abf8 |
| pLVar1 | (unique, 0x100000f3, 8) | 0x62ac10 | INT_NOTEQUAL@0x62ac10, PTRADD@0x62ac14, PTRSUB@0x62ac1c |
| pLVar1 | (unique, 0x100000fc, 8) | 0x62ac30 | INT_NOTEQUAL@0x62ac30, PTRADD@0x62ac34, PTRSUB@0x62ac3c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 83

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62aaf0 | — |
| block_1 | BlockNode | B1 | 0x62ab14 | — |
| block_2 | BlockNode | B2 | 0x62ab18 | — |
| block_3 | BlockNode | B3 | 0x62ab28 | — |
| block_4 | BlockNode | B4 | 0x62ab38 | — |
| block_5 | BlockNode | B5 | 0x62ab3c | — |
| block_6 | BlockNode | B6 | 0x62ab4c | — |
| block_7 | BlockNode | B7 | 0x62ab5c | — |
| block_8 | BlockNode | B8 | 0x62ab60 | — |
| block_9 | BlockNode | B9 | 0x62ab70 | — |
| block_10 | BlockNode | B10 | 0x62ab80 | — |
| block_11 | BlockNode | B11 | 0x62ab84 | — |
| block_12 | BlockNode | B12 | 0x62ab94 | — |
| block_13 | BlockNode | B13 | 0x62aba4 | — |
| block_14 | BlockNode | B14 | 0x62aba8 | — |
| block_15 | BlockNode | B15 | 0x62abb8 | — |
| block_16 | BlockNode | B16 | 0x62abc8 | — |
| block_17 | BlockNode | B17 | 0x62abcc | — |
| block_18 | BlockNode | B18 | 0x62abdc | — |
| block_19 | BlockNode | B19 | 0x62abec | — |
| block_20 | BlockNode | B20 | 0x62abf0 | — |
| block_21 | BlockNode | B21 | 0x62ac00 | — |
| block_22 | BlockNode | B22 | 0x62ac10 | — |
| block_23 | BlockNode | B23 | 0x62ac14 | — |
| block_24 | BlockNode | B24 | 0x62ac24 | — |
| block_25 | BlockNode | B25 | 0x62ac30 | — |
| block_26 | BlockNode | B26 | 0x62ac34 | — |
| block_27 | BlockNode | B27 | 0x62ac44 | — |
| stmt_0 | StmtNode | assignment | 0x62ab08 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x40d8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x62ab0c | 1 |
| expr_3 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62ab10 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ab10 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ab10 | 4 |
| expr_9 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62ab10 | 5 |
| expr_11 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ab14 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x62ab14 | 7 |
| expr_15 | ExprNode | None (ram, 0x62ab28, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62ab14 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ab18 | 9 |
| expr_19 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x62ab18 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x62ab1c | 11 |
| expr_23 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62ab1c | 12 |
| expr_25 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x62ab20 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62ab20 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x62ab2c | 15 |
| expr_31 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000305, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62ab2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x62ab34 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62ab34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62ab34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62ab34 | 20 |
| expr_41 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x62ab34 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000030d, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62ab38 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x62ab38 | 23 |
| expr_47 | ExprNode | None (ram, 0x62ab4c, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x62ab38 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bd, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62ab3c | 25 |
| expr_51 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x62ab3c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x62ab40 | 27 |
| expr_55 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000315, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62ab40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x62ab44 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62ab44 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x62ab50 | 31 |
| expr_63 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x62ab58 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62ab58 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62ab58 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ab58 | 35 |
| expr_71 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x62ab58 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000031d, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62ab5c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x62ab5c | 38 |
| expr_77 | ExprNode | None (ram, 0x62ab70, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x62ab5c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62ab60 | 40 |
| expr_81 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x62ab60 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x62ab64 | 42 |
| expr_85 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000325, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62ab64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000325, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x62ab68 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62ab68 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x62ab74 | 46 |
| expr_93 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x62ab7c | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62ab7c | 48 |
| expr_97 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62ab7c | 49 |
| expr_99 | ExprNode | (unique, 0x10000155, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62ab7c | 50 |
| expr_101 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000145, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x62ab7c | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000032d, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62ab80 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x62ab80 | 53 |
| expr_107 | ExprNode | None (ram, 0x62ab94, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x62ab80 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cf, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62ab84 | 55 |
| expr_111 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x62ab84 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000225, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x62ab88 | 57 |
| expr_115 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000335, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62ab88 | 58 |
| expr_117 | ExprNode | (unique, 0x10000335, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x62ab8c | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62ab8c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x62ab98 | 61 |
| expr_123 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x62aba0 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62aba0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62aba0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62aba0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000015d, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x62aba0 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000033d, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62aba4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x62aba4 | 68 |
| expr_137 | ExprNode | None (ram, 0x62abb8, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x62aba4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000d8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62aba8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x62aba8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000245, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x62abac | 72 |
| expr_145 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000345, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62abac | 73 |
| expr_147 | ExprNode | (unique, 0x10000345, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x62abb0 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62abb0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x62abbc | 76 |
| expr_153 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x62abc4 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62abc4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62abc4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000185, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62abc4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000175, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x62abc4 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000034d, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62abc8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x62abc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x62abdc, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x62abc8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62abcc | 85 |
| expr_171 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x62abcc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000265, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x62abd0 | 87 |
| expr_175 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000355, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62abd0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000355, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | load | 0x62abd4 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62abd4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x62abe0 | 91 |
| expr_183 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x62abe8 | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x62abe8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62abe8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62abe8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x62abe8 | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000035d, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62abec | 97 |
| expr_195 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x62abec | 98 |
| expr_197 | ExprNode | None (ram, 0x62ac00, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x62abec | 99 |
| expr_199 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x62abf0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x62abf0 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000285, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x62abf4 | 102 |
| expr_205 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000365, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62abf4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000365, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x62abf8 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x62abf8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x62ac04 | 106 |
| expr_213 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x62ac0c | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62ac0c | 108 |
| expr_217 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62ac0c | 109 |
| expr_219 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x62ac0c | 110 |
| expr_221 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100001a5, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | assignment | 0x62ac0c | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000036d, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62ac10 | 112 |
| expr_225 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x62ac10 | 113 |
| expr_227 | ExprNode | None (ram, 0x62ac24, 1), (unique, 0x100000fb, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x62ac10 | 114 |
| expr_229 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62ac14 | 115 |
| expr_231 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_232 | StmtNode | assignment | 0x62ac14 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x62ac18 | 117 |
| expr_235 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000375, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62ac18 | 118 |
| expr_237 | ExprNode | (unique, 0x10000375, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | load | 0x62ac1c | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x62ac1c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x62ac28 | 121 |
| expr_243 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x40a0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x62ac2c | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62ac2c | 123 |
| expr_247 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x62ac2c | 124 |
| expr_249 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x62ac2c | 125 |
| expr_251 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100001bd, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x62ac2c | 126 |
| expr_253 | ExprNode | (register, 0x4098, 8) (unique, 0x1000037d, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62ac30 | 127 |
| expr_255 | ExprNode | (unique, 0x10000104, 1) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x62ac30 | 128 |
| expr_257 | ExprNode | None (ram, 0x62ac44, 1), (unique, 0x10000104, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x62ac30 | 129 |
| expr_259 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x62ac34 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_262 | StmtNode | assignment | 0x62ac34 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c5, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x62ac38 | 132 |
| expr_265 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000385, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62ac38 | 133 |
| expr_267 | ExprNode | (unique, 0x10000385, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x62ac3c | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62ac3c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x62ac54 | 136 |
| expr_273 | ExprNode | None (ram, 0x32cb90, 8), (register, 0x4098, 8) | — | — |
| stmt_274 | StmtNode | return | 0x62ac54 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ab08 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x40d8, 8) | inferred |
| 1 | 0x62ab0c | (ram, 0x32cb90, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x62ab10 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 3 | 0x62ab10 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62ab10 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62ab10 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 6 | 0x62ab14 | (unique, 0x100000bc, 1) = int_notequal((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 1) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 7 | 0x62ab14 | if ((unique, 0x100000bc, 1)) goto (ram, 0x62ab28, 1) |  | (ram, 0x62ab28, 1), (unique, 0x100000bc, 1) | inferred |
| 8 | 0x62ab14 | (unique, 0x100000b4, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x62ab18 | (unique, 0x100002e5, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100000b4, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x62ab18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x62ab1c | (ram, 0x32cb90, 8)((unique, 0x100002fd, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x100002fd, 8) | inferred |
| 12 | 0x62ab1c | (unique, 0x100002fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fd, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x62ab20 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x62ab20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x62ab2c | (ram, 0x32cb90, 8)((unique, 0x10000305, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000305, 8) | inferred |
| 16 | 0x62ab2c | (unique, 0x10000305, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x62ab34 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 18 | 0x62ab34 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x62ab34 | (unique, 0x10000125, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x62ab34 | (unique, 0x1000030d, 8) = ptradd((unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000115, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x62ab34 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000030d, 8), (const, 0x0, 4) | inferred |
| 22 | 0x62ab38 | (unique, 0x100000c5, 1) = int_notequal((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 1) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 23 | 0x62ab38 | if ((unique, 0x100000c5, 1)) goto (ram, 0x62ab4c, 1) |  | (ram, 0x62ab4c, 1), (unique, 0x100000c5, 1) | inferred |
| 24 | 0x62ab38 | (unique, 0x100000bd, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000bd, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x62ab3c | (unique, 0x100001e5, 8) = ptradd((unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000bd, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x62ab3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x62ab40 | (ram, 0x32cb90, 8)((unique, 0x10000315, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000315, 8) | inferred |
| 28 | 0x62ab40 | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x62ab44 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x62ab44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 31 | 0x62ab50 | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x62ab58 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 33 | 0x62ab58 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x62ab58 | (unique, 0x1000013d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x62ab58 | (unique, 0x1000031d, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000012d, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x62ab58 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000031d, 8), (const, 0x0, 4) | inferred |
| 37 | 0x62ab5c | (unique, 0x100000ce, 1) = int_notequal((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 1) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x62ab5c | if ((unique, 0x100000ce, 1)) goto (ram, 0x62ab70, 1) |  | (ram, 0x62ab70, 1), (unique, 0x100000ce, 1) | inferred |
| 39 | 0x62ab5c | (unique, 0x100000c6, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 40 | 0x62ab60 | (unique, 0x10000205, 8) = ptradd((unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000c6, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x62ab60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 42 | 0x62ab64 | (ram, 0x32cb90, 8)((unique, 0x10000325, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000325, 8) | inferred |
| 43 | 0x62ab64 | (unique, 0x10000325, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000325, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x62ab68 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x62ab68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 46 | 0x62ab74 | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x62ab7c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 48 | 0x62ab7c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x62ab7c | (unique, 0x10000155, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x62ab7c | (unique, 0x1000032d, 8) = ptradd((unique, 0x10000145, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000145, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 51 | 0x62ab7c | (register, 0x40a0, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000032d, 8), (const, 0x0, 4) | inferred |
| 52 | 0x62ab80 | (unique, 0x100000d7, 1) = int_notequal((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 1) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 53 | 0x62ab80 | if ((unique, 0x100000d7, 1)) goto (ram, 0x62ab94, 1) |  | (ram, 0x62ab94, 1), (unique, 0x100000d7, 1) | inferred |
| 54 | 0x62ab80 | (unique, 0x100000cf, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000cf, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 55 | 0x62ab84 | (unique, 0x10000225, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000cf, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x62ab84 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000225, 8), (const, 0x8, 8) | inferred |
| 57 | 0x62ab88 | (ram, 0x32cb90, 8)((unique, 0x10000335, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000335, 8) | inferred |
| 58 | 0x62ab88 | (unique, 0x10000335, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000335, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x62ab8c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x62ab8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 61 | 0x62ab98 | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 62 | 0x62aba0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 63 | 0x62aba0 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x62aba0 | (unique, 0x1000016d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x62aba0 | (unique, 0x1000033d, 8) = ptradd((unique, 0x1000015d, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 66 | 0x62aba0 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000033d, 8), (const, 0x0, 4) | inferred |
| 67 | 0x62aba4 | (unique, 0x100000e0, 1) = int_notequal((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 1) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x62aba4 | if ((unique, 0x100000e0, 1)) goto (ram, 0x62abb8, 1) |  | (ram, 0x62abb8, 1), (unique, 0x100000e0, 1) | inferred |
| 69 | 0x62aba4 | (unique, 0x100000d8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000d8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 70 | 0x62aba8 | (unique, 0x10000245, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 71 | 0x62aba8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 72 | 0x62abac | (ram, 0x32cb90, 8)((unique, 0x10000345, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000345, 8) | inferred |
| 73 | 0x62abac | (unique, 0x10000345, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000345, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x62abb0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x62abb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 76 | 0x62abbc | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 77 | 0x62abc4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 78 | 0x62abc4 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x62abc4 | (unique, 0x10000185, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x62abc4 | (unique, 0x1000034d, 8) = ptradd((unique, 0x10000175, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000175, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 81 | 0x62abc4 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000034d, 8), (const, 0x0, 4) | inferred |
| 82 | 0x62abc8 | (unique, 0x100000e9, 1) = int_notequal((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 1) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 83 | 0x62abc8 | if ((unique, 0x100000e9, 1)) goto (ram, 0x62abdc, 1) |  | (ram, 0x62abdc, 1), (unique, 0x100000e9, 1) | inferred |
| 84 | 0x62abc8 | (unique, 0x100000e1, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000e1, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 85 | 0x62abcc | (unique, 0x10000265, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000265, 8) | (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x62abcc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 87 | 0x62abd0 | (ram, 0x32cb90, 8)((unique, 0x10000355, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000355, 8) | inferred |
| 88 | 0x62abd0 | (unique, 0x10000355, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000355, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x62abd4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x62abd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x62abe0 | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 92 | 0x62abe8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 93 | 0x62abe8 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x62abe8 | (unique, 0x1000019d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x62abe8 | (unique, 0x1000035d, 8) = ptradd((unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 96 | 0x62abe8 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000035d, 8), (const, 0x0, 4) | inferred |
| 97 | 0x62abec | (unique, 0x100000f2, 1) = int_notequal((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 1) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 98 | 0x62abec | if ((unique, 0x100000f2, 1)) goto (ram, 0x62ac00, 1) |  | (ram, 0x62ac00, 1), (unique, 0x100000f2, 1) | inferred |
| 99 | 0x62abec | (unique, 0x100000ea, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000ea, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 100 | 0x62abf0 | (unique, 0x10000285, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000285, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x62abf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 102 | 0x62abf4 | (ram, 0x32cb90, 8)((unique, 0x10000365, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000365, 8) | inferred |
| 103 | 0x62abf4 | (unique, 0x10000365, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000365, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x62abf8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x62abf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 106 | 0x62ac04 | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 107 | 0x62ac0c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 108 | 0x62ac0c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x62ac0c | (unique, 0x100001b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x62ac0c | (unique, 0x1000036d, 8) = ptradd((unique, 0x100001a5, 8), (const, 0x7, 8), (const, 0x18, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100001a5, 8), (const, 0x7, 8), (const, 0x18, 8) | inferred |
| 111 | 0x62ac0c | (register, 0x40a0, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x1000036d, 8), (const, 0x0, 4) | inferred |
| 112 | 0x62ac10 | (unique, 0x100000fb, 1) = int_notequal((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 1) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 113 | 0x62ac10 | if ((unique, 0x100000fb, 1)) goto (ram, 0x62ac24, 1) |  | (ram, 0x62ac24, 1), (unique, 0x100000fb, 1) | inferred |
| 114 | 0x62ac10 | (unique, 0x100000f3, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100000f3, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 115 | 0x62ac14 | (unique, 0x100002a5, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 116 | 0x62ac14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x62ac18 | (ram, 0x32cb90, 8)((unique, 0x10000375, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000375, 8) | inferred |
| 118 | 0x62ac18 | (unique, 0x10000375, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000375, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x62ac1c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x62ac1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 121 | 0x62ac28 | (ram, 0x32cb90, 8)((register, 0x40a0, 8)) |  | (ram, 0x32cb90, 8), (register, 0x40a0, 8) | inferred |
| 122 | 0x62ac2c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 123 | 0x62ac2c | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x62ac2c | (unique, 0x100001cd, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 125 | 0x62ac2c | (unique, 0x1000037d, 8) = ptradd((unique, 0x100001bd, 8), (const, 0x8, 8), (const, 0x18, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8), (const, 0x18, 8) | inferred |
| 126 | 0x62ac2c | (register, 0x4098, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 4)) | (register, 0x4098, 8) | (unique, 0x1000037d, 8), (const, 0x0, 4) | inferred |
| 127 | 0x62ac30 | (unique, 0x10000104, 1) = int_notequal((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 1) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 128 | 0x62ac30 | if ((unique, 0x10000104, 1)) goto (ram, 0x62ac44, 1) |  | (ram, 0x62ac44, 1), (unique, 0x10000104, 1) | inferred |
| 129 | 0x62ac30 | (unique, 0x100000fc, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 130 | 0x62ac34 | (unique, 0x100002c5, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 131 | 0x62ac34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x62ac38 | (ram, 0x32cb90, 8)((unique, 0x10000385, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000385, 8) | inferred |
| 133 | 0x62ac38 | (unique, 0x10000385, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000385, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x62ac3c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x62ac3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 136 | 0x62ac54 | (ram, 0x32cb90, 8)((register, 0x4098, 8)) |  | (ram, 0x32cb90, 8), (register, 0x4098, 8) | inferred |
| 137 | 0x62ac54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x62aaf0\n0x62ab14"]
    BB1["Block 1\n0x62ab14\n0x62ab14"]
    BB2["Block 2\n0x62ab18\n0x62ab24"]
    BB3["Block 3\n0x62ab28\n0x62ab38"]
    BB4["Block 4\n0x62ab38\n0x62ab38"]
    BB5["Block 5\n0x62ab3c\n0x62ab48"]
    BB6["Block 6\n0x62ab4c\n0x62ab5c"]
    BB7["Block 7\n0x62ab5c\n0x62ab5c"]
    BB8["Block 8\n0x62ab60\n0x62ab6c"]
    BB9["Block 9\n0x62ab70\n0x62ab80"]
    BB10["Block 10\n0x62ab80\n0x62ab80"]
    BB11["Block 11\n0x62ab84\n0x62ab90"]
    BB12["Block 12\n0x62ab94\n0x62aba4"]
    BB13["Block 13\n0x62aba4\n0x62aba4"]
    BB14["Block 14\n0x62aba8\n0x62abb4"]
    BB15["Block 15\n0x62abb8\n0x62abc8"]
    BB16["Block 16\n0x62abc8\n0x62abc8"]
    BB17["Block 17\n0x62abcc\n0x62abd8"]
    BB18["Block 18\n0x62abdc\n0x62abec"]
    BB19["Block 19\n0x62abec\n0x62abec"]
    BB20["Block 20\n0x62abf0\n0x62abfc"]
    BB21["Block 21\n0x62ac00\n0x62ac10"]
    BB22["Block 22\n0x62ac10\n0x62ac10"]
    BB23["Block 23\n0x62ac14\n0x62ac20"]
    BB24["Block 24\n0x62ac24\n0x62ac30"]
    BB25["Block 25\n0x62ac30\n0x62ac30"]
    BB26["Block 26\n0x62ac34\n0x62ac40"]
    BB27["Block 27\n0x62ac44\n0x62ac54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62aaf0 | 0x62ab14 | 0 | 1 |
| 1 | 0x62ab14 | 0x62ab14 | 2 | 2 |
| 2 | 0x62ab18 | 0x62ab24 | 1 | 1 |
| 3 | 0x62ab28 | 0x62ab38 | 1 | 1 |
| 4 | 0x62ab38 | 0x62ab38 | 2 | 2 |
| 5 | 0x62ab3c | 0x62ab48 | 1 | 1 |
| 6 | 0x62ab4c | 0x62ab5c | 1 | 1 |
| 7 | 0x62ab5c | 0x62ab5c | 2 | 2 |
| 8 | 0x62ab60 | 0x62ab6c | 1 | 1 |
| 9 | 0x62ab70 | 0x62ab80 | 1 | 1 |
| 10 | 0x62ab80 | 0x62ab80 | 2 | 2 |
| 11 | 0x62ab84 | 0x62ab90 | 1 | 1 |
| 12 | 0x62ab94 | 0x62aba4 | 1 | 1 |
| 13 | 0x62aba4 | 0x62aba4 | 2 | 2 |
| 14 | 0x62aba8 | 0x62abb4 | 1 | 1 |
| 15 | 0x62abb8 | 0x62abc8 | 1 | 1 |
| 16 | 0x62abc8 | 0x62abc8 | 2 | 2 |
| 17 | 0x62abcc | 0x62abd8 | 1 | 1 |
| 18 | 0x62abdc | 0x62abec | 1 | 1 |
| 19 | 0x62abec | 0x62abec | 2 | 2 |
| 20 | 0x62abf0 | 0x62abfc | 1 | 1 |
| 21 | 0x62ac00 | 0x62ac10 | 1 | 1 |
| 22 | 0x62ac10 | 0x62ac10 | 2 | 2 |
| 23 | 0x62ac14 | 0x62ac20 | 1 | 1 |
| 24 | 0x62ac24 | 0x62ac30 | 1 | 1 |
| 25 | 0x62ac30 | 0x62ac30 | 2 | 2 |
| 26 | 0x62ac34 | 0x62ac40 | 1 | 1 |
| 27 | 0x62ac44 | 0x62ac54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x62aaf0\n0x62ab17"]
    BB1["Block 1\n0x62ab18\n0x62ab27"]
    BB2["Block 2\n0x62ab28\n0x62ab3b"]
    BB3["Block 3\n0x62ab3c\n0x62ab4b"]
    BB4["Block 4\n0x62ab4c\n0x62ab5f"]
    BB5["Block 5\n0x62ab60\n0x62ab6f"]
    BB6["Block 6\n0x62ab70\n0x62ab83"]
    BB7["Block 7\n0x62ab84\n0x62ab93"]
    BB8["Block 8\n0x62ab94\n0x62aba7"]
    BB9["Block 9\n0x62aba8\n0x62abb7"]
    BB10["Block 10\n0x62abb8\n0x62abcb"]
    BB11["Block 11\n0x62abcc\n0x62abdb"]
    BB12["Block 12\n0x62abdc\n0x62abef"]
    BB13["Block 13\n0x62abf0\n0x62abff"]
    BB14["Block 14\n0x62ac00\n0x62ac13"]
    BB15["Block 15\n0x62ac14\n0x62ac23"]
    BB16["Block 16\n0x62ac24\n0x62ac33"]
    BB17["Block 17\n0x62ac34\n0x62ac43"]
    BB18["Block 18\n0x62ac44\n0x62ac57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62aaf0 | 0x62ab17 | 10 |
| 1 | 0x62ab18 | 0x62ab27 | 4 |
| 2 | 0x62ab28 | 0x62ab3b | 5 |
| 3 | 0x62ab3c | 0x62ab4b | 4 |
| 4 | 0x62ab4c | 0x62ab5f | 5 |
| 5 | 0x62ab60 | 0x62ab6f | 4 |
| 6 | 0x62ab70 | 0x62ab83 | 5 |
| 7 | 0x62ab84 | 0x62ab93 | 4 |
| 8 | 0x62ab94 | 0x62aba7 | 5 |
| 9 | 0x62aba8 | 0x62abb7 | 4 |
| 10 | 0x62abb8 | 0x62abcb | 5 |
| 11 | 0x62abcc | 0x62abdb | 4 |
| 12 | 0x62abdc | 0x62abef | 5 |
| 13 | 0x62abf0 | 0x62abff | 4 |
| 14 | 0x62ac00 | 0x62ac13 | 5 |
| 15 | 0x62ac14 | 0x62ac23 | 4 |
| 16 | 0x62ac24 | 0x62ac33 | 4 |
| 17 | 0x62ac34 | 0x62ac43 | 4 |
| 18 | 0x62ac44 | 0x62ac57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `FurnitureManager_c` | `0x32c9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab0c` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab1c` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab2c` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab40` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab50` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab64` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab74` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab88` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ab98` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62abac` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62abbc` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62abd0` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62abe0` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62abf4` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ac04` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ac18` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ac28` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ac38` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62ac54` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947598` | — | — | DATA | No | Yes |
| `0x32c9dc` | FurnitureManager_c::Exit | FurnitureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5c0` | — | — | INDIRECTION | No | Yes |
| `0x8d7f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FurnitureManager_c::Exit | FurnitureManager_c | WRITE | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

