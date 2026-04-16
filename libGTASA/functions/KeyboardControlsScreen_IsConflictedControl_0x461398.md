# Function: `IsConflictedControl`

> **Qualified Name:** `KeyboardControlsScreen::IsConflictedControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461398` |
| **Signature** | `bool IsConflictedControl(KeyboardControlsScreen * this, char * pszTag)` |
| **Return Type** | `bool` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x461398` .. `0x461497` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2578
DWARF DIE: 2daa72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsConflictedControl(KeyboardControlsScreen * this, char * pszTag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461398
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: bool IsConflictedControl(KeyboardControlsScreen * this, char * pszTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMappingFromTag @ 0x32f300 | KeyboardControlsScreen
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: char * | char
 */

/* MobileMenu.cpp:2578
   DWARF DIE: 2daa72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsConflictedControl(KeyboardControlsScreen * this, char * pszTag)
    */

bool __thiscall
KeyboardControlsScreen::IsConflictedControl(KeyboardControlsScreen *this,char *pszTag)

{
  uint uVar1;
  int iVar2;
  GxtChar *pGVar3;
  GxtChar *pGVar4;
  MappingStruct *pMVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<SelectScreen::MenuSelection_*> * this) */
  uVar1 = (this->super_SelectScreen).items.numEntries;
  uVar6 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar7 = 0;
    do {
      iVar2 = strcasecmp((this->super_SelectScreen).items.dataPtr[uVar7]->tag,pszTag);
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int inner@[???] */
      if ((iVar2 == 0) && ((int)uVar6 != 0)) {
        uVar8 = 0;
        do {
          if (uVar7 != uVar8) {
            pGVar3 = GetMappingFromTag(this,pszTag);
            pGVar4 = GetMappingFromTag(this,(this->m_MappingStructs).dataPtr[uVar8].m_szTag);
            if (pGVar3 == pGVar4) {
                    /* Begin: lexical_block_0_1_1 - Disjoint
                       Unresolved local var: bool bInWhitelist@[???]
                       Begin: lexical_block_0_1_1_0
                       Unresolved local var: int whitelist@[???] */
              pMVar5 = (this->m_MappingStructs).dataPtr;
                    /* Begin: inline uint n(OSArray<int> * this) */
              uVar1 = pMVar5[uVar7].m_Whitelist.numEntries;
              if (uVar1 == 0) {
LAB_0046147c:
                this->m_bConflicts = true;
                return true;
              }
              uVar6 = 0;
              while (uVar8 != (uint)pMVar5[uVar7].m_Whitelist.dataPtr[uVar6]) {
                uVar6 = uVar6 + 1;
                if (uVar1 <= uVar6) goto LAB_0046147c;
              }
            }
          }
          uVar6 = (ulong)(this->super_SelectScreen).items.numEntries;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4613b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4613b0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4613b0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4613b0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000039, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4613b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4613b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4613b8` | **CBRANCH** | `` | `(ram, 0x461474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4613bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4613c4` | **BRANCH** | `` | `(ram, 0x461450, 1)` | Unconditional jump to target address |
| 9 | `0x4613c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4613c8` | **CBRANCH** | `` | `(ram, 0x461468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4613c8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4613cc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x4613d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4613d0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4613d4` | **CBRANCH** | `` | `(ram, 0x46143c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4613e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f300, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x4613e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4613e4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4613e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4613f0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4613f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f300, 8), (register, 0x4000, 8), (unique, 0x10000159, 8)` | Direct function call |
| 22 | `0x4613f4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4613f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 24 | `0x4613fc` | **CBRANCH** | `` | `(ram, 0x46143c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x461400` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x461400` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x461400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x46140c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x46140c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x46140c` | **PTRADD** | `(unique, 0x10000079, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x46140c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x46140c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x461410` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x461410` | **CBRANCH** | `` | `(ram, 0x46147c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x461418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x461418` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x461418` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x461418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x46141c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x461420` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x461420` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000161, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x461420` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x461420` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x461420` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 45 | `0x461424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 46 | `0x461428` | **CBRANCH** | `` | `(ram, 0x46143c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x46142c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x461430` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 49 | `0x461434` | **CBRANCH** | `` | `(ram, 0x461420, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x46143c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x46143c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x46143c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x46143c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x46143c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x461440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x461444` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 57 | `0x461448` | **CBRANCH** | `` | `(ram, 0x4613d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x461450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x461450` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x461450` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x461450` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x461450` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x461450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x461458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x461458` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x46145c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x46145c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x461460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x461464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x461464` | **CBRANCH** | `` | `(ram, 0x4613c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x461468` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x461468` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x46146c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 74 | `0x461470` | **CBRANCH** | `` | `(ram, 0x461450, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x461480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x461480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x461494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x461494` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x461494` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x461494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 122 | 636 | 514 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 201 | 514 | 313 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 113 | 618 | 505 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 108 | 514 | 406 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 36 | 3 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 147 | 149 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| pGVar3 | (register, 0x4000, 8) | ? | — | 122 | 135 | 13 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 130 | 135 | 5 |
| pMVar5 | (register, 0x4048, 8) | ? | — | 143 | 626 | 483 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 175 | 481 | 306 |
| uVar6 | (register, 0x4050, 8) | ? | — | 175 | 629 | 454 |
| uVar6 | (register, 0x4050, 8) | ? | — | 155 | 481 | 326 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 65 | 508 | 443 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 502 | 508 | 6 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 197 | 504 | 307 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 34 | 508 | 474 |
| pszTag | (register, 0x4008, 8) | ? | — | 52 | 122 | 70 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 58 | 510 | 452 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 58 | 634 | 576 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 38 | 510 | 472 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |
| pszTag | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40c0, 8) | 0x4613d0 | INT_NOTEQUAL@0x4613d0, PTRADD@0x4613f0, INT_NOTEQUAL@0x461424, INT_ADD@0x461440 |
| uVar6 | (register, 0x4050, 8) | 0x461420 | PTRADD@0x461420, INT_ADD@0x46142c |
| uVar6 | (register, 0x40a8, 8) | 0x461468 | MULTIEQUAL@0x461450, INT_LESS@0x46146c |
| uVar6 | (register, 0x40a8, 8) | 0x461450 | SUBPIECE@0x4613c8, MULTIEQUAL@0x461468, MULTIEQUAL@0x461468 |
| uVar7 | (register, 0x40b0, 8) | 0x461450 | PTRADD@0x461458, INT_NOTEQUAL@0x4613d0, PTRADD@0x46140c, PTRADD@0x461418, INT_ADD@0x461468 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 66

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461398 | — |
| block_1 | BlockNode | B1 | 0x4613bc | — |
| block_2 | BlockNode | B2 | 0x461450 | — |
| block_3 | BlockNode | B3 | 0x4613c8 | — |
| block_4 | BlockNode | B4 | 0x4613cc | — |
| block_5 | BlockNode | B5 | 0x4613d0 | — |
| block_6 | BlockNode | B6 | 0x4613d8 | — |
| block_7 | BlockNode | B7 | 0x461400 | — |
| block_8 | BlockNode | B8 | 0x461414 | — |
| block_9 | BlockNode | B9 | 0x461420 | — |
| block_10 | BlockNode | B10 | 0x46142c | — |
| block_11 | BlockNode | B11 | 0x46147c | — |
| block_12 | BlockNode | B12 | 0x46143c | — |
| block_13 | BlockNode | B13 | 0x461468 | — |
| block_14 | BlockNode | B14 | 0x461474 | — |
| stmt_0 | StmtNode | load | 0x4613b0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4613b0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4613b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4613b0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000039, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4613b0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4613b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4613b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x461474, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4613bc | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4613c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x461450, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4613c8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4613c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x461468, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4613c8 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4613cc | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4613d0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x40c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4613d0 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4613d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x46143c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4613e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32f300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | load | 0x4613e4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4613e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4613e4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4613f0 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | call | 0x4613f4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32f300, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x4613f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4613f8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4613fc | 24 |
| expr_49 | ExprNode | None (ram, 0x46143c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x461400 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x461400 | 26 |
| expr_53 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x461400 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x46140c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x46140c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46140c | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x46140c | 31 |
| expr_63 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x208, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46140c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x461410 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x461410 | 34 |
| expr_69 | ExprNode | None (ram, 0x46147c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x461418 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x461418 | 36 |
| expr_73 | ExprNode | (unique, 0x10000099, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x461418 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x208, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x461418 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x46141c | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x461420 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x461420 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (unique, 0x10000161, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x461420 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x461420 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x461420 | 44 |
| expr_89 | ExprNode | (unique, 0x10000161, 4) (unique, 0x49a00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x461424 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4058, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x461428 | 46 |
| expr_93 | ExprNode | None (ram, 0x46143c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x46142c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x461430 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x461434 | 49 |
| expr_99 | ExprNode | None (ram, 0x461420, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | load | 0x46143c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x46143c | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46143c | 52 |
| expr_105 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x46143c | 53 |
| expr_107 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000b9, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46143c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x461440 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x461444 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x461448 | 57 |
| expr_115 | ExprNode | None (ram, 0x4613d0, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | load | 0x461450 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x461450 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x461450 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x461450 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x461450 | 62 |
| expr_125 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000c9, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x461450 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x461458 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x461458 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | load | 0x46145c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x46145c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x461460 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x461464 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x461464 | 70 |
| expr_141 | ExprNode | None (ram, 0x4613c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x461468 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x461468 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x46146c | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x461470 | 74 |
| expr_149 | ExprNode | None (ram, 0x461450, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | store | 0x461480 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x461480 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_154 | StmtNode | return | 0x461494 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x461494 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x461494 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | return | 0x461494 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4613b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4613b0 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x4613b0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4613b0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000039, 8), (const, 0x20, 8) | inferred |
| 4 | 0x4613b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4613b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4613b8 | if ((unique, 0x31500, 1)) goto (ram, 0x461474, 1) |  | (ram, 0x461474, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4613bc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4613c4 | branch((ram, 0x461450, 1)) |  | (ram, 0x461450, 1) | inferred |
| 9 | 0x4613c8 | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4613c8 | if ((unique, 0x31500, 1)) goto (ram, 0x461468, 1) |  | (ram, 0x461468, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4613c8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4613cc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x4613d0 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x40c0, 8) | inferred |
| 14 | 0x4613d0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4613d4 | if ((register, 0x108, 1)) goto (ram, 0x46143c, 1) |  | (ram, 0x46143c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4613e0 | (register, 0x4000, 8) = (ram, 0x32f300, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32f300, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x4613e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4613e4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x4613e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4613f0 | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x218, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x218, 8) | inferred |
| 21 | 0x4613f4 | (register, 0x4000, 8) = (ram, 0x32f300, 8)((register, 0x4000, 8), (unique, 0x10000159, 8)) | (register, 0x4000, 8) | (ram, 0x32f300, 8), (register, 0x4000, 8), (unique, 0x10000159, 8) | inferred |
| 22 | 0x4613f4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4613f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4613fc | if ((register, 0x108, 1)) goto (ram, 0x46143c, 1) |  | (ram, 0x46143c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x461400 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x461400 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 27 | 0x461400 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 28 | 0x46140c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x46140c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x46140c | (unique, 0x10000079, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x218, 8)) | (unique, 0x10000079, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x218, 8) | inferred |
| 31 | 0x46140c | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x208, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x208, 8) | inferred |
| 32 | 0x46140c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 33 | 0x461410 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x461410 | if ((unique, 0x31500, 1)) goto (ram, 0x46147c, 1) |  | (ram, 0x46147c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x461418 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x461418 | (unique, 0x10000099, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x218, 8)) | (unique, 0x10000099, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x218, 8) | inferred |
| 37 | 0x461418 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x208, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x208, 8) | inferred |
| 38 | 0x461418 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x46141c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x461420 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x461420 | (register, 0x4058, 8) = int_zext((unique, 0x10000161, 4)) | (register, 0x4058, 8) | (unique, 0x10000161, 4) | inferred |
| 42 | 0x461420 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x461420 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 44 | 0x461420 | (unique, 0x10000161, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000161, 4) | (unique, 0x49a00, 4) | inferred |
| 45 | 0x461424 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4058, 8) | inferred |
| 46 | 0x461428 | if ((register, 0x108, 1)) goto (ram, 0x46143c, 1) |  | (ram, 0x46143c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x46142c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 48 | 0x461430 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x461434 | if ((register, 0x105, 1)) goto (ram, 0x461420, 1) |  | (ram, 0x461420, 1), (register, 0x105, 1) | inferred |
| 50 | 0x46143c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x46143c | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x46143c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x46143c | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000b9, 8), (const, 0x20, 8) | inferred |
| 54 | 0x46143c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 55 | 0x461440 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 56 | 0x461444 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 57 | 0x461448 | if ((register, 0x105, 1)) goto (ram, 0x4613d0, 1) |  | (ram, 0x4613d0, 1), (register, 0x105, 1) | inferred |
| 58 | 0x461450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x461450 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 60 | 0x461450 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x461450 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x461450 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000c9, 8), (const, 0x20, 8) | inferred |
| 63 | 0x461450 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 64 | 0x461458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x461458 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x46145c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x46145c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x461460 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x461464 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x461464 | if ((unique, 0x31500, 1)) goto (ram, 0x4613c8, 1) |  | (ram, 0x4613c8, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x461468 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 72 | 0x461468 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 73 | 0x46146c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 74 | 0x461470 | if ((register, 0x105, 1)) goto (ram, 0x461450, 1) |  | (ram, 0x461450, 1), (register, 0x105, 1) | inferred |
| 75 | 0x461480 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 76 | 0x461480 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 77 | 0x461494 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x461494 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x461494 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x461494 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x461398\n0x4613b8"]
    BB1["Block 1\n0x4613bc\n0x4613c4"]
    BB2["Block 2\n0x461450\n0x461464"]
    BB3["Block 3\n0x4613c8\n0x4613c8"]
    BB4["Block 4\n0x4613cc\n0x4613cc"]
    BB5["Block 5\n0x4613d0\n0x4613d4"]
    BB6["Block 6\n0x4613d8\n0x4613fc"]
    BB7["Block 7\n0x461400\n0x461410"]
    BB8["Block 8\n0x461414\n0x46141c"]
    BB9["Block 9\n0x461420\n0x461428"]
    BB10["Block 10\n0x46142c\n0x461434"]
    BB11["Block 11\n0x46147c\n0x461494"]
    BB12["Block 12\n0x46143c\n0x461448"]
    BB13["Block 13\n0x461468\n0x461470"]
    BB14["Block 14\n0x461474\n0x461494"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461398 | 0x4613b8 | 0 | 2 |
| 1 | 0x4613bc | 0x4613c4 | 1 | 1 |
| 2 | 0x461450 | 0x461464 | 2 | 2 |
| 3 | 0x4613c8 | 0x4613c8 | 1 | 2 |
| 4 | 0x4613cc | 0x4613cc | 1 | 1 |
| 5 | 0x4613d0 | 0x4613d4 | 2 | 2 |
| 6 | 0x4613d8 | 0x4613fc | 1 | 2 |
| 7 | 0x461400 | 0x461410 | 1 | 2 |
| 8 | 0x461414 | 0x46141c | 1 | 1 |
| 9 | 0x461420 | 0x461428 | 2 | 2 |
| 10 | 0x46142c | 0x461434 | 1 | 2 |
| 11 | 0x46147c | 0x461494 | 2 | 0 |
| 12 | 0x46143c | 0x461448 | 3 | 2 |
| 13 | 0x461468 | 0x461470 | 3 | 2 |
| 14 | 0x461474 | 0x461494 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x461398\n0x4613bb"]
    BB1["Block 1\n0x4613bc\n0x4613c7"]
    BB2["Block 2\n0x4613c8\n0x4613cb"]
    BB3["Block 3\n0x4613cc\n0x4613cf"]
    BB4["Block 4\n0x4613d0\n0x4613d7"]
    BB5["Block 5\n0x4613d8\n0x4613ff"]
    BB6["Block 6\n0x461400\n0x461413"]
    BB7["Block 7\n0x461414\n0x46141f"]
    BB8["Block 8\n0x461420\n0x46142b"]
    BB9["Block 9\n0x46142c\n0x461437"]
    BB10["Block 10\n0x461438\n0x46143b"]
    BB11["Block 11\n0x46143c\n0x46144b"]
    BB12["Block 12\n0x46144c\n0x46144f"]
    BB13["Block 13\n0x461450\n0x461467"]
    BB14["Block 14\n0x461468\n0x461473"]
    BB15["Block 15\n0x461474\n0x46147b"]
    BB16["Block 16\n0x46147c\n0x461483"]
    BB17["Block 17\n0x461484\n0x461497"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461398 | 0x4613bb | 9 |
| 1 | 0x4613bc | 0x4613c7 | 3 |
| 2 | 0x4613c8 | 0x4613cb | 1 |
| 3 | 0x4613cc | 0x4613cf | 1 |
| 4 | 0x4613d0 | 0x4613d7 | 2 |
| 5 | 0x4613d8 | 0x4613ff | 10 |
| 6 | 0x461400 | 0x461413 | 5 |
| 7 | 0x461414 | 0x46141f | 3 |
| 8 | 0x461420 | 0x46142b | 3 |
| 9 | 0x46142c | 0x461437 | 3 |
| 10 | 0x461438 | 0x46143b | 1 |
| 11 | 0x46143c | 0x46144b | 4 |
| 12 | 0x46144c | 0x46144f | 1 |
| 13 | 0x461450 | 0x461467 | 6 |
| 14 | 0x461468 | 0x461473 | 3 |
| 15 | 0x461474 | 0x46147b | 2 |
| 16 | 0x46147c | 0x461483 | 2 |
| 17 | 0x461484 | 0x461497 | 5 |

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
| 7 | 11 |
| 5 | 12 |
| 2 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |
| parameter | pszTag | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f300, 8) |
| call_arg | callee: (ram, 0x32f300, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsConflictedControl["IsConflictedControl"]
    IsConflictedControl_caller["IsConflictedControl"]
    IsConflictedControl_caller --> IsConflictedControl
    GetMappingFromTag_callee["GetMappingFromTag"]
    IsConflictedControl -->|"call"| GetMappingFromTag_callee
    GetMappingFromTag_callee["GetMappingFromTag"]
    IsConflictedControl -->|"call"| GetMappingFromTag_callee
    strcasecmp_callee["strcasecmp"]
    IsConflictedControl -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsConflictedControl` | `KeyboardControlsScreen` | `0x31bad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x32f300` | `0x4613e0` | No | Yes | GetMappingFromTag |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x32f300` | `0x4613f4` | No | Yes | GetMappingFromTag |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x461460` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee18` | — | — | DATA | No | Yes |
| `0x31badc` | KeyboardControlsScreen::IsConflictedControl | KeyboardControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ec70` | — | — | INDIRECTION | No | Yes |
| `0x8a85c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | KeyboardControlsScreen::IsConflictedControl | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
