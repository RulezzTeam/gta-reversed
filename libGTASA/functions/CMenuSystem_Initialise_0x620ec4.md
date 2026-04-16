# Function: `Initialise`

> **Qualified Name:** `CMenuSystem::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620ec4` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x620ec4` .. `0x620fc7` |

## Function Metadata

**Comment:**

MenuSystem.cpp:36
DWARF DIE: b195e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620ec4
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: bool8 * | bool8
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* MenuSystem.cpp:36
   DWARF DIE: b195e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::Initialise(void)

{
  bool8 *pbVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: uint32 i@[???] */
  if (MenuInUse[0] != '\0') {
                    /* Begin: inline void SwitchOffMenu(uint8 id) */
    if (MenuNumber[0] != (CSelectableMenu *)0x0) {
      operator_delete(MenuNumber[0]);
    }
    MenuInUse[0] = '\0';
    num_menus_in_use = num_menus_in_use + 0xff;
    lVar4 = 1;
    do {
      lVar2 = lVar4 + 1;
      if (1 < lVar4) break;
      pbVar1 = MenuInUse + lVar4;
      lVar4 = lVar2;
    } while (*pbVar1 == '\0');
    uVar3 = (int)lVar2 - 1;
    CurrentMenuInUse = '\0';
    if ((uVar3 & 0xff) != 2) {
      CurrentMenuInUse = (int8)uVar3;
    }
  }
  if (MenuInUse[1] != '\0') {
    if (MenuNumber[1] != (CSelectableMenu *)0x0) {
      operator_delete(MenuNumber[1]);
    }
    MenuInUse[1] = '\0';
    num_menus_in_use = num_menus_in_use + 0xff;
    lVar4 = 0;
    do {
      if (1 < lVar4) {
        MenuInUse[1] = '\0';
        CurrentMenuInUse = '\0';
        return;
      }
      pbVar1 = MenuInUse + lVar4;
      lVar4 = lVar4 + 1;
    } while (*pbVar1 == '\0');
  }
  CurrentMenuInUse = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620edc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd21060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x620edc` | **CBRANCH** | `` | `(ram, 0x620f44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x620edc` | **COPY** | `(unique, 0x10000074, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 3 | `0x620eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd21068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x620eec` | **CBRANCH** | `` | `(ram, 0x620ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x620ef0` | **CALL** | `` | `(ram, 0x3209a0, 8), (ram, 0xd21068, 8)` | Direct function call |
| 6 | `0x620ef0` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x620ef0` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x620ef0` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x620ef0` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x620ef0` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x620ef0` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x620ef4` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x620ef4` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x620ef4` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x620ef4` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x620efc` | **COPY** | `(ram, 0xd21060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x620f04` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xd21063, 1), (const, 0xff, 1)` | Integer addition |
| 18 | `0x620f0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x620f0c` | **COPY** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x620f10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x620f14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x620f18` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 23 | `0x620f18` | **CBRANCH** | `` | `(ram, 0x620f28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x620f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x620f1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x620f1c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x620f24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x620f24` | **CBRANCH** | `` | `(ram, 0x620f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x620f24` | **COPY** | `(unique, 0x1000006c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x620f28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x620f28` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x620f28` | **SUBPIECE** | `(unique, 0x78c00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x620f2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 34 | `0x620f30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 35 | `0x620f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x620f3c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x620f3c` | **COPY** | `(unique, 0x10000075, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 38 | `0x620f3c` | **COPY** | `(unique, 0x10000076, 1)` | `(unique, 0x78c00, 1)` | Direct copy/assignment of a value |
| 39 | `0x620f44` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x620f44` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x620f44` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000075, 1), (unique, 0x10000076...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x620f44` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x620f44` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x620f44` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x620f48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd21061, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x620f48` | **CBRANCH** | `` | `(ram, 0x620fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x620f58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd21070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x620f58` | **CBRANCH** | `` | `(ram, 0x620f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x620f5c` | **CALL** | `` | `(ram, 0x3209a0, 8), (ram, 0xd21070, 8)` | Direct function call |
| 50 | `0x620f5c` | **INDIRECT** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x620f5c` | **INDIRECT** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x620f5c` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x620f5c` | **INDIRECT** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x620f5c` | **INDIRECT** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x620f5c` | **INDIRECT** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x620f60` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x620f60` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (ram, 0xd21063, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x620f60` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x620f60` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x620f68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x620f6c` | **COPY** | `(ram, 0xd21061, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x620f74` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xd21063, 1), (const, 0xff, 1)` | Integer addition |
| 63 | `0x620f78` | **COPY** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 64 | `0x620f7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x620f80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x620f84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 67 | `0x620f84` | **CBRANCH** | `` | `(ram, 0x620f94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 68 | `0x620f88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x620f88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x620f88` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x620f90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x620f90` | **CBRANCH** | `` | `(ram, 0x620f7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x620f90` | **COPY** | `(unique, 0x1000005c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x620fb0` | **MULTIEQUAL** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1), (ram, 0xd21060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x620fb0` | **MULTIEQUAL** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1), (ram, 0xd21061, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x620fb0` | **MULTIEQUAL** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x620fb0` | **MULTIEQUAL** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8), (ram, 0xd21068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x620fb0` | **MULTIEQUAL** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8), (ram, 0xd21070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x620fbc` | **COPY** | `(ram, 0xd21062, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x620fc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x620fc4` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 82 | `0x620fc4` | **COPY** | `(ram, 0xd21061, 1)` | `(ram, 0xd21061, 1)` | Direct copy/assignment of a value |
| 83 | `0x620fc4` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |
| 84 | `0x620fc4` | **COPY** | `(ram, 0xd21063, 1)` | `(ram, 0xd21063, 1)` | Direct copy/assignment of a value |
| 85 | `0x620fc4` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 86 | `0x620fc4` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 87 | `0x620fc4` | **COPY** | `(ram, 0xd21060, 1)` | `(ram, 0xd21060, 1)` | Direct copy/assignment of a value |
| 88 | `0x620fc4` | **COPY** | `(ram, 0xd21061, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x620fc4` | **COPY** | `(ram, 0xd21062, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x620fc4` | **COPY** | `(ram, 0xd21063, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 91 | `0x620fc4` | **COPY** | `(ram, 0xd21068, 8)` | `(ram, 0xd21068, 8)` | Direct copy/assignment of a value |
| 92 | `0x620fc4` | **COPY** | `(ram, 0xd21070, 8)` | `(ram, 0xd21070, 8)` | Direct copy/assignment of a value |
| 93 | `0x620fc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 73 | 74 | 1 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 158 | 159 | 1 |
| lVar4 | (unique, 0x10000054, 8) | ? | — | 391 | 541 | 150 |
| lVar4 | (unique, 0x1000005c, 8) | ? | — | 391 | 542 | 151 |
| lVar4 | (unique, 0x10000064, 8) | ? | — | 394 | 543 | 149 |
| lVar4 | (unique, 0x1000006c, 8) | ? | — | 394 | 544 | 150 |
| lVar4 | (register, 0x4040, 8) | ? | — | 62 | 394 | 332 |
| lVar4 | (register, 0x4040, 8) | ? | — | 147 | 391 | 244 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 79 | 453 | 374 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 62 | 544 | 482 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x620f10 | INT_ADD@0x620f14, INT_SLESS@0x620f18, PTRADD@0x620f1c |
| lVar4 | (register, 0x4040, 8) | 0x620f7c | INT_ADD@0x620f80, INT_SLESS@0x620f84, PTRADD@0x620f88 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620ec4 | — |
| block_1 | BlockNode | B1 | 0x620ee0 | — |
| block_2 | BlockNode | B2 | 0x620ef0 | — |
| block_3 | BlockNode | B3 | 0x620ef4 | — |
| block_4 | BlockNode | B4 | 0x620f10 | — |
| block_5 | BlockNode | B5 | 0x620f1c | — |
| block_6 | BlockNode | B6 | 0x620f28 | — |
| block_7 | BlockNode | B7 | 0x620f3c | — |
| block_8 | BlockNode | B8 | 0x620f44 | — |
| block_9 | BlockNode | B9 | 0x620f4c | — |
| block_10 | BlockNode | B10 | 0x620f5c | — |
| block_11 | BlockNode | B11 | 0x620f60 | — |
| block_12 | BlockNode | B12 | 0x620f7c | — |
| block_13 | BlockNode | B13 | 0x620fb0 | — |
| block_14 | BlockNode | B14 | 0x620f88 | — |
| block_15 | BlockNode | B15 | 0x620fb0 | — |
| stmt_0 | StmtNode | assignment | 0x620edc | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd21060, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x620edc | 1 |
| expr_3 | ExprNode | None (ram, 0x620f44, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x620edc | 2 |
| expr_5 | ExprNode | (unique, 0x10000074, 1) (ram, 0xd21062, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x620eec | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xd21068, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x620eec | 4 |
| expr_9 | ExprNode | None (ram, 0x620ef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x620ef0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3209a0, 8), (ram, 0xd21068, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x620ef0 | 6 |
| expr_13 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x620ef0 | 7 |
| expr_15 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620ef0 | 8 |
| expr_17 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x620ef0 | 9 |
| expr_19 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620ef0 | 10 |
| expr_21 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x620ef0 | 11 |
| expr_23 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x620ef4 | 12 |
| expr_25 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x620ef4 | 13 |
| expr_27 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (ram, 0xd21063, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x620ef4 | 14 |
| expr_29 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x620ef4 | 15 |
| expr_31 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x620efc | 16 |
| expr_33 | ExprNode | (ram, 0xd21060, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x620f04 | 17 |
| expr_35 | ExprNode | (unique, 0x74700, 1) (ram, 0xd21063, 1), (const, 0xff, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x620f0c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x620f0c | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x620f10 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x620f14 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x620f18 | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x620f18 | 23 |
| expr_47 | ExprNode | None (ram, 0x620f28, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x620f1c | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x620f1c | 25 |
| expr_51 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x620f1c | 26 |
| expr_53 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x620f24 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x620f24 | 28 |
| expr_57 | ExprNode | None (ram, 0x620f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x620f24 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x620f28 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x620f28 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x620f28 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x620f2c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x620f30 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x620f3c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x620f3c | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x620f3c | 37 |
| expr_75 | ExprNode | (unique, 0x10000075, 1) (unique, 0x3b200, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x620f3c | 38 |
| expr_77 | ExprNode | (unique, 0x10000076, 1) (unique, 0x78c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x620f44 | 39 |
| expr_79 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x620f44 | 40 |
| expr_81 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x620f44 | 41 |
| expr_83 | ExprNode | (ram, 0xd21062, 1) (unique, 0x10000074, 1), (unique, 0x10000075, 1), (unique,... | — | — |
| stmt_84 | StmtNode | assignment | 0x620f44 | 42 |
| expr_85 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700... | — | — |
| stmt_86 | StmtNode | assignment | 0x620f44 | 43 |
| expr_87 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x620f44 | 44 |
| expr_89 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x620f48 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0xd21061, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x620f48 | 46 |
| expr_93 | ExprNode | None (ram, 0x620fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x620f58 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (ram, 0xd21070, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x620f58 | 48 |
| expr_97 | ExprNode | None (ram, 0x620f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x620f5c | 49 |
| expr_99 | ExprNode | None (ram, 0x3209a0, 8), (ram, 0xd21070, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x620f5c | 50 |
| expr_101 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x620f5c | 51 |
| expr_103 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x620f5c | 52 |
| expr_105 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x620f5c | 53 |
| expr_107 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x620f5c | 54 |
| expr_109 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x620f5c | 55 |
| expr_111 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (const, 0x75, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x620f60 | 56 |
| expr_113 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x620f60 | 57 |
| expr_115 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (ram, 0xd21063, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x620f60 | 58 |
| expr_117 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x620f60 | 59 |
| expr_119 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x620f68 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x620f6c | 61 |
| expr_123 | ExprNode | (ram, 0xd21061, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x620f74 | 62 |
| expr_125 | ExprNode | (unique, 0x74700, 1) (ram, 0xd21063, 1), (const, 0xff, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x620f78 | 63 |
| expr_127 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x620f7c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x620f80 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x620f84 | 66 |
| expr_133 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x620f84 | 67 |
| expr_135 | ExprNode | None (ram, 0x620f94, 1), (unique, 0x2800, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x620f88 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | load | 0x620f88 | 69 |
| expr_139 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x620f88 | 70 |
| expr_141 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x620f90 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x620f90 | 72 |
| expr_145 | ExprNode | None (ram, 0x620f7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x620f90 | 73 |
| expr_147 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x620fb0 | 74 |
| expr_149 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1), (ram, 0xd21060, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x620fb0 | 75 |
| expr_151 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1), (ram, 0xd21061, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x620fb0 | 76 |
| expr_153 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1), (unique, 0x74700, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x620fb0 | 77 |
| expr_155 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8), (ram, 0xd21068, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x620fb0 | 78 |
| expr_157 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8), (ram, 0xd21070, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x620fbc | 79 |
| expr_159 | ExprNode | (ram, 0xd21062, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | return | 0x620fc4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x620fc4 | 81 |
| expr_163 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x620fc4 | 82 |
| expr_165 | ExprNode | (ram, 0xd21061, 1) (ram, 0xd21061, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x620fc4 | 83 |
| expr_167 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x620fc4 | 84 |
| expr_169 | ExprNode | (ram, 0xd21063, 1) (ram, 0xd21063, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x620fc4 | 85 |
| expr_171 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x620fc4 | 86 |
| expr_173 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x620fc4 | 87 |
| expr_175 | ExprNode | (ram, 0xd21060, 1) (ram, 0xd21060, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x620fc4 | 88 |
| expr_177 | ExprNode | (ram, 0xd21061, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x620fc4 | 89 |
| expr_179 | ExprNode | (ram, 0xd21062, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x620fc4 | 90 |
| expr_181 | ExprNode | (ram, 0xd21063, 1) (unique, 0x74700, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x620fc4 | 91 |
| expr_183 | ExprNode | (ram, 0xd21068, 8) (ram, 0xd21068, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x620fc4 | 92 |
| expr_185 | ExprNode | (ram, 0xd21070, 8) (ram, 0xd21070, 8) | — | — |
| stmt_186 | StmtNode | return | 0x620fc4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620edc | (unique, 0x31500, 1) = int_notequal((ram, 0xd21060, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd21060, 1), (const, 0x0, 1) | inferred |
| 1 | 0x620edc | if ((unique, 0x31500, 1)) goto (ram, 0x620f44, 1) |  | (ram, 0x620f44, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x620edc | (unique, 0x10000074, 1) = copy((ram, 0xd21062, 1)) | (unique, 0x10000074, 1) | (ram, 0xd21062, 1) | inferred |
| 3 | 0x620eec | (unique, 0x31600, 1) = int_notequal((ram, 0xd21068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd21068, 8), (const, 0x0, 8) | inferred |
| 4 | 0x620eec | if ((unique, 0x31600, 1)) goto (ram, 0x620ef4, 1) |  | (ram, 0x620ef4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x620ef0 | (ram, 0x3209a0, 8)((ram, 0xd21068, 8)) |  | (ram, 0x3209a0, 8), (ram, 0xd21068, 8) | inferred |
| 6 | 0x620ef0 | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x20, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x20, 4) | inferred |
| 7 | 0x620ef0 | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x20, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x20, 4) | inferred |
| 8 | 0x620ef0 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x20, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x20, 4) | inferred |
| 9 | 0x620ef0 | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x20, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x20, 4) | inferred |
| 10 | 0x620ef0 | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x20, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x20, 4) | inferred |
| 11 | 0x620ef0 | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x20, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x20, 4) | inferred |
| 12 | 0x620ef4 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 13 | 0x620ef4 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 14 | 0x620ef4 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 15 | 0x620ef4 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 16 | 0x620efc | (ram, 0xd21060, 1) = copy((const, 0x0, 1)) | (ram, 0xd21060, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x620f04 | (unique, 0x74700, 1) = (ram, 0xd21063, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0xd21063, 1), (const, 0xff, 1) | exact |
| 18 | 0x620f0c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x620f0c | (unique, 0x10000064, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x620f10 | (register, 0x4040, 8) = phi((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (register, 0x4040, 8) | (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 21 | 0x620f14 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 22 | 0x620f18 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x620f18 | if ((unique, 0x2800, 1)) goto (ram, 0x620f28, 1) |  | (ram, 0x620f28, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x620f1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 25 | 0x620f1c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x620f1c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 27 | 0x620f24 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 28 | 0x620f24 | if ((unique, 0x31500, 1)) goto (ram, 0x620f10, 1) |  | (ram, 0x620f10, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x620f24 | (unique, 0x1000006c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006c, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x620f28 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 31 | 0x620f28 | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 32 | 0x620f28 | (unique, 0x78c00, 1) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x78c00, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x620f2c | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 34 | 0x620f30 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 35 | 0x620f3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x620f3c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x620f3c | (unique, 0x10000075, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000075, 1) | (unique, 0x3b200, 1) | inferred |
| 38 | 0x620f3c | (unique, 0x10000076, 1) = copy((unique, 0x78c00, 1)) | (unique, 0x10000076, 1) | (unique, 0x78c00, 1) | inferred |
| 39 | 0x620f44 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 40 | 0x620f44 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 41 | 0x620f44 | (ram, 0xd21062, 1) = phi((unique, 0x10000074, 1), (unique, 0x10000075, 1), (unique, 0x10000076, 1)) | (ram, 0xd21062, 1) | (unique, 0x10000074, 1), (unique, 0x10000075, 1), (unique, 0x100000... | inferred |
| 42 | 0x620f44 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 43 | 0x620f44 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 44 | 0x620f44 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 45 | 0x620f48 | (unique, 0x31500, 1) = int_notequal((ram, 0xd21061, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd21061, 1), (const, 0x0, 1) | inferred |
| 46 | 0x620f48 | if ((unique, 0x31500, 1)) goto (ram, 0x620fb0, 1) |  | (ram, 0x620fb0, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x620f58 | (unique, 0x31600, 1) = int_notequal((ram, 0xd21070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd21070, 8), (const, 0x0, 8) | inferred |
| 48 | 0x620f58 | if ((unique, 0x31600, 1)) goto (ram, 0x620f60, 1) |  | (ram, 0x620f60, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x620f5c | (ram, 0x3209a0, 8)((ram, 0xd21070, 8)) |  | (ram, 0x3209a0, 8), (ram, 0xd21070, 8) | inferred |
| 50 | 0x620f5c | (ram, 0xd21060, 1) = indirect((ram, 0xd21060, 1), (const, 0x75, 4)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (const, 0x75, 4) | inferred |
| 51 | 0x620f5c | (ram, 0xd21061, 1) = indirect((ram, 0xd21061, 1), (const, 0x75, 4)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (const, 0x75, 4) | inferred |
| 52 | 0x620f5c | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x75, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x75, 4) | inferred |
| 53 | 0x620f5c | (ram, 0xd21063, 1) = indirect((ram, 0xd21063, 1), (const, 0x75, 4)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (const, 0x75, 4) | inferred |
| 54 | 0x620f5c | (ram, 0xd21068, 8) = indirect((ram, 0xd21068, 8), (const, 0x75, 4)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (const, 0x75, 4) | inferred |
| 55 | 0x620f5c | (ram, 0xd21070, 8) = indirect((ram, 0xd21070, 8), (const, 0x75, 4)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (const, 0x75, 4) | inferred |
| 56 | 0x620f60 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 57 | 0x620f60 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (ram, 0xd21063, 1) | inferred |
| 58 | 0x620f60 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 59 | 0x620f60 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 60 | 0x620f68 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x620f6c | (ram, 0xd21061, 1) = copy((const, 0x0, 1)) | (ram, 0xd21061, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x620f74 | (unique, 0x74700, 1) = (ram, 0xd21063, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0xd21063, 1), (const, 0xff, 1) | exact |
| 63 | 0x620f78 | (unique, 0x10000054, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x620f7c | (register, 0x4040, 8) = phi((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) | (register, 0x4040, 8) | (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 65 | 0x620f80 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 66 | 0x620f84 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x620f84 | if ((unique, 0x2800, 1)) goto (ram, 0x620f94, 1) |  | (ram, 0x620f94, 1), (unique, 0x2800, 1) | inferred |
| 68 | 0x620f88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 69 | 0x620f88 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x620f88 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 71 | 0x620f90 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 72 | 0x620f90 | if ((unique, 0x31500, 1)) goto (ram, 0x620f7c, 1) |  | (ram, 0x620f7c, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x620f90 | (unique, 0x1000005c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000005c, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x620fb0 | (ram, 0xd21060, 1) = phi((ram, 0xd21060, 1), (ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1), (ram, 0xd21060, 1) | inferred |
| 75 | 0x620fb0 | (ram, 0xd21061, 1) = phi((ram, 0xd21061, 1), (ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1), (ram, 0xd21061, 1) | inferred |
| 76 | 0x620fb0 | (ram, 0xd21063, 1) = phi((ram, 0xd21063, 1), (unique, 0x74700, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1), (unique, 0x74700, 1) | inferred |
| 77 | 0x620fb0 | (ram, 0xd21068, 8) = phi((ram, 0xd21068, 8), (ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8), (ram, 0xd21068, 8) | inferred |
| 78 | 0x620fb0 | (ram, 0xd21070, 8) = phi((ram, 0xd21070, 8), (ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8), (ram, 0xd21070, 8) | inferred |
| 79 | 0x620fbc | (ram, 0xd21062, 1) = copy((const, 0x0, 1)) | (ram, 0xd21062, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x620fc4 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x620fc4 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 82 | 0x620fc4 | (ram, 0xd21061, 1) = copy((ram, 0xd21061, 1)) | (ram, 0xd21061, 1) | (ram, 0xd21061, 1) | inferred |
| 83 | 0x620fc4 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |
| 84 | 0x620fc4 | (ram, 0xd21063, 1) = copy((ram, 0xd21063, 1)) | (ram, 0xd21063, 1) | (ram, 0xd21063, 1) | inferred |
| 85 | 0x620fc4 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 86 | 0x620fc4 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 87 | 0x620fc4 | (ram, 0xd21060, 1) = copy((ram, 0xd21060, 1)) | (ram, 0xd21060, 1) | (ram, 0xd21060, 1) | inferred |
| 88 | 0x620fc4 | (ram, 0xd21061, 1) = copy((const, 0x0, 1)) | (ram, 0xd21061, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x620fc4 | (ram, 0xd21062, 1) = copy((const, 0x0, 1)) | (ram, 0xd21062, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x620fc4 | (ram, 0xd21063, 1) = copy((unique, 0x74700, 1)) | (ram, 0xd21063, 1) | (unique, 0x74700, 1) | inferred |
| 91 | 0x620fc4 | (ram, 0xd21068, 8) = copy((ram, 0xd21068, 8)) | (ram, 0xd21068, 8) | (ram, 0xd21068, 8) | inferred |
| 92 | 0x620fc4 | (ram, 0xd21070, 8) = copy((ram, 0xd21070, 8)) | (ram, 0xd21070, 8) | (ram, 0xd21070, 8) | inferred |
| 93 | 0x620fc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x620ec4\n0x620edc"]
    BB1["Block 1\n0x620ee0\n0x620eec"]
    BB2["Block 2\n0x620ef0\n0x620ef0"]
    BB3["Block 3\n0x620ef4\n0x620f0c"]
    BB4["Block 4\n0x620f10\n0x620f18"]
    BB5["Block 5\n0x620f1c\n0x620f24"]
    BB6["Block 6\n0x620f28\n0x620f3c"]
    BB7["Block 7\n0x620f3c\n0x620f3c"]
    BB8["Block 8\n0x620f44\n0x620f48"]
    BB9["Block 9\n0x620f4c\n0x620f58"]
    BB10["Block 10\n0x620f5c\n0x620f5c"]
    BB11["Block 11\n0x620f60\n0x620f78"]
    BB12["Block 12\n0x620f7c\n0x620f84"]
    BB13["Block 13\n0x620fb0\n0x620fc4"]
    BB14["Block 14\n0x620f88\n0x620f90"]
    BB15["Block 15\n0x620fb0\n0x620fc4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620ec4 | 0x620edc | 0 | 2 |
| 1 | 0x620ee0 | 0x620eec | 1 | 2 |
| 2 | 0x620ef0 | 0x620ef0 | 1 | 1 |
| 3 | 0x620ef4 | 0x620f0c | 2 | 1 |
| 4 | 0x620f10 | 0x620f18 | 2 | 2 |
| 5 | 0x620f1c | 0x620f24 | 1 | 2 |
| 6 | 0x620f28 | 0x620f3c | 2 | 2 |
| 7 | 0x620f3c | 0x620f3c | 1 | 1 |
| 8 | 0x620f44 | 0x620f48 | 3 | 2 |
| 9 | 0x620f4c | 0x620f58 | 1 | 2 |
| 10 | 0x620f5c | 0x620f5c | 1 | 1 |
| 11 | 0x620f60 | 0x620f78 | 2 | 1 |
| 12 | 0x620f7c | 0x620f84 | 2 | 2 |
| 13 | 0x620fb0 | 0x620fc4 | 1 | 0 |
| 14 | 0x620f88 | 0x620f90 | 1 | 2 |
| 15 | 0x620fb0 | 0x620fc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x620ec4\n0x620edf"]
    BB1["Block 1\n0x620ee0\n0x620eef"]
    BB2["Block 2\n0x620ef0\n0x620ef3"]
    BB3["Block 3\n0x620ef4\n0x620f0f"]
    BB4["Block 4\n0x620f10\n0x620f1b"]
    BB5["Block 5\n0x620f1c\n0x620f27"]
    BB6["Block 6\n0x620f28\n0x620f43"]
    BB7["Block 7\n0x620f44\n0x620f4b"]
    BB8["Block 8\n0x620f4c\n0x620f5b"]
    BB9["Block 9\n0x620f5c\n0x620f5f"]
    BB10["Block 10\n0x620f60\n0x620f7b"]
    BB11["Block 11\n0x620f7c\n0x620f87"]
    BB12["Block 12\n0x620f88\n0x620f93"]
    BB13["Block 13\n0x620f94\n0x620faf"]
    BB14["Block 14\n0x620fb0\n0x620fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620ec4 | 0x620edf | 7 |
| 1 | 0x620ee0 | 0x620eef | 4 |
| 2 | 0x620ef0 | 0x620ef3 | 1 |
| 3 | 0x620ef4 | 0x620f0f | 7 |
| 4 | 0x620f10 | 0x620f1b | 3 |
| 5 | 0x620f1c | 0x620f27 | 3 |
| 6 | 0x620f28 | 0x620f43 | 7 |
| 7 | 0x620f44 | 0x620f4b | 2 |
| 8 | 0x620f4c | 0x620f5b | 4 |
| 9 | 0x620f5c | 0x620f5f | 1 |
| 10 | 0x620f60 | 0x620f7b | 7 |
| 11 | 0x620f7c | 0x620f87 | 3 |
| 12 | 0x620f88 | 0x620f93 | 3 |
| 13 | 0x620f94 | 0x620faf | 7 |
| 14 | 0x620fb0 | 0x620fc7 | 6 |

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
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_delete_callee["operator.delete"]
    Initialise -->|"call"| operator_delete_callee
    operator_delete_callee["operator.delete"]
    Initialise -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CMenuSystem` | `0x322580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x620ef0` | No | Yes | operator.delete |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x620f5c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942370` | — | — | DATA | No | Yes |
| `0x32258c` | CMenuSystem::Initialise | CMenuSystem | COMPUTED_CALL | Yes | Yes |
| `0x87a288` | — | — | INDIRECTION | No | Yes |
| `0x8d7110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuSystem::Initialise | CMenuSystem | WRITE | Yes | Yes |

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

