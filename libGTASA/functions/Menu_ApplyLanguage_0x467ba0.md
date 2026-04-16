# Function: `Menu_ApplyLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467ba0` |
| **Signature** | `void Menu_ApplyLanguage(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x467ba0` .. `0x467c6f` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:128
DWARF DIE: 2e54e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467ba0
 * Signature: void Menu_ApplyLanguage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetNameOfLoadedMissionText @ 0x3248a0 | CText
 * CALLEE: Load @ 0x32fce0 | CText
 * CALLEE: LoadMissionText @ 0x32a6a0 | CText
 * CALLEE: AddEFIGSFont @ 0x32a0c0 | CFont
 * CALLEE: AddJapaneseTexture @ 0x31b530 | CFont
 * CALLEE: AddRussianTexture @ 0x326e00 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char[8] | char[8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:128
   DWARF DIE: 2e54e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_ApplyLanguage(void)

{
  long lVar1;
  char local_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[0x11].value != FrontEndMenuManager.m_PrefsLanguage) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Char[8] MissionTextToReload@[DW_OP_breg31(sp): 0] */
    FrontEndMenuManager.m_PrefsLanguage = (int8)MobileSettings::settings[0x11].value;
    CText::GetNameOfLoadedMissionText(&TheText,local_40);
    CText::Load(&TheText,'\0');
    if (local_40[0] != '\0') {
      CText::LoadMissionText(&TheText,local_40);
    }
    if ((uint)MobileSettings::settings[0x11].value < 5) {
      CFont::AddEFIGSFont();
    }
    else if (MobileSettings::settings[0x11].value == 5) {
      CFont::AddRussianTexture();
    }
    else if (MobileSettings::settings[0x11].value == 6) {
      CFont::AddJapaneseTexture();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467ba0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x467ba0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x467bb4` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x467bb8` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x467bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x467bb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 6 | `0x467bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bedf0, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 7 | `0x467bd8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(ram, 0xd1de88, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x467bdc` | **CBRANCH** | `` | `(ram, 0x467c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x467be0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0x9bedf0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x467bf4` | **CALL** | `` | `(ram, 0x3248a0, 8), (unique, 0x10000067, 8), (register, 0x8, 8)` | Direct function call |
| 11 | `0x467bf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x467bf4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4048, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x467bf4` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x467bf4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(unique, 0x74700, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x467bf4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x467c00` | **CALL** | `` | `(ram, 0x32fce0, 8), (unique, 0x1000006f, 8), (const, 0x0, 1)` | Direct function call |
| 17 | `0x467c00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x467c00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x467c00` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x467c00` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x467c00` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x467c08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x467c08` | **CBRANCH** | `` | `(ram, 0x467c1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x467c18` | **CALL** | `` | `(ram, 0x32a6a0, 8), (unique, 0x10000077, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x467c18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x467c18` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x467c18` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x467c18` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x467c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x467c1c` | **MULTIEQUAL** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x467c1c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x467c20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000097, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 33 | `0x467c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bedf0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 34 | `0x467c20` | **CAST** | `(unique, 0x10000097, 4)` | `(ram, 0x9bedf0, 4)` | Type cast without changing bit representation |
| 35 | `0x467c24` | **CBRANCH** | `` | `(ram, 0x467c50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x467c28` | **CALL** | `` | `(ram, 0x32a0c0, 8)` | Direct function call |
| 37 | `0x467c28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x467c28` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x467c28` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x467c2c` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 41 | `0x467c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x467c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x467c2c` | **MULTIEQUAL** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x467c2c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x467c2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 46 | `0x467c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 47 | `0x467c38` | **CBRANCH** | `` | `(ram, 0x467c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x467c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x467c4c` | **COPY** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4)` | Direct copy/assignment of a value |
| 50 | `0x467c4c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 51 | `0x467c50` | **CBRANCH** | `` | `(ram, 0x467c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x467c54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bedf0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 53 | `0x467c58` | **CBRANCH** | `` | `(ram, 0x467c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x467c5c` | **CALL** | `` | `(ram, 0x31b530, 8)` | Direct function call |
| 55 | `0x467c5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x467c5c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x467c5c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x467c60` | **BRANCH** | `` | `(ram, 0x467c2c, 1)` | Unconditional jump to target address |
| 59 | `0x467c64` | **CALL** | `` | `(ram, 0x326e00, 8)` | Direct function call |
| 60 | `0x467c64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x467c64` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x467c64` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x467c68` | **BRANCH** | `` | `(ram, 0x467c2c, 1)` | Unconditional jump to target address |
| 64 | `0x467c6c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 65 | `0x467c6c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 66 | `0x467c6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x467c6c` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x467c6c` | **COPY** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4)` | Direct copy/assignment of a value |
| 69 | `0x467c6c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x467c6c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4048, 8) | ? | — | 24 | 349 | 325 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 342 | 343 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 343 | 350 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 344 | 350 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 345 | 350 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 347 | 349 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 99 | 349 | 250 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 346 | 349 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 345 | 349 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 348 | 348 | 0 |
| lVar1 | (unique, 0x1000003f, 8) | ? | — | 23 | 166 | 143 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 333 | 333 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 333 | 334 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 67 | 334 | 267 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x467c1c | INDIRECT@0x467c64, INDIRECT@0x467c5c, INDIRECT@0x467c28, MULTIEQUAL@0x467c2c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x467c2c | INT_EQUAL@0x467c34, INDIRECT@0x467c6c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467ba0 | — |
| block_1 | BlockNode | B1 | 0x467be0 | — |
| block_2 | BlockNode | B2 | 0x467c0c | — |
| block_3 | BlockNode | B3 | 0x467c1c | — |
| block_4 | BlockNode | B4 | 0x467c50 | — |
| block_5 | BlockNode | B5 | 0x467c64 | — |
| block_6 | BlockNode | B6 | 0x467c54 | — |
| block_7 | BlockNode | B7 | 0x467c5c | — |
| block_8 | BlockNode | B8 | 0x467c28 | — |
| block_9 | BlockNode | B9 | 0x467c2c | — |
| block_10 | BlockNode | B10 | 0x467c6c | — |
| block_11 | BlockNode | B11 | 0x467c3c | — |
| stmt_0 | StmtNode | assignment | 0x467ba0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x467ba0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x467bb4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x467bb8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x467bb8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x467bb8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x467bd8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9bedf0, 4), (register, 0x4050, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x467bd8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (ram, 0xd1de88, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x467bdc | 8 |
| expr_17 | ExprNode | None (ram, 0x467c2c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x467be0 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (ram, 0x9bedf0, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x467bf4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3248a0, 8), (unique, 0x10000067, 8), (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x467bf4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x467bf4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4048, 8), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x467bf4 | 13 |
| expr_27 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x467bf4 | 14 |
| expr_29 | ExprNode | (ram, 0xd1de88, 1) (unique, 0x74700, 1), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x467bf4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_32 | StmtNode | call | 0x467c00 | 16 |
| expr_33 | ExprNode | None (ram, 0x32fce0, 8), (unique, 0x1000006f, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x467c00 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x467c00 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x467c00 | 19 |
| expr_39 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x467c00 | 20 |
| expr_41 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x467c00 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x467c08 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x467c08 | 23 |
| expr_47 | ExprNode | None (ram, 0x467c1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x467c18 | 24 |
| expr_49 | ExprNode | None (ram, 0x32a6a0, 8), (unique, 0x10000077, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x467c18 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x467c18 | 26 |
| expr_53 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x467c18 | 27 |
| expr_55 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x467c18 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x467c1c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x467c1c | 30 |
| expr_61 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x467c1c | 31 |
| expr_63 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x467c20 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x10000097, 4), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x467c20 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0x9bedf0, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x467c20 | 34 |
| expr_69 | ExprNode | (unique, 0x10000097, 4) (ram, 0x9bedf0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x467c24 | 35 |
| expr_71 | ExprNode | None (ram, 0x467c50, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | call | 0x467c28 | 36 |
| expr_73 | ExprNode | None (ram, 0x32a0c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x467c28 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x467c28 | 38 |
| expr_77 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x467c28 | 39 |
| expr_79 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x467c2c | 40 |
| expr_81 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x467c2c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x467c2c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x467c2c | 43 |
| expr_87 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4)... | — | — |
| stmt_88 | StmtNode | assignment | 0x467c2c | 44 |
| expr_89 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)... | — | — |
| stmt_90 | StmtNode | assignment | 0x467c2c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x467c34 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x467c38 | 47 |
| expr_95 | ExprNode | None (ram, 0x467c6c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | return | 0x467c4c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x467c4c | 49 |
| expr_99 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x467c4c | 50 |
| expr_101 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x467c50 | 51 |
| expr_103 | ExprNode | None (ram, 0x467c64, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x467c54 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0x9bedf0, 4), (const, 0x6, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x467c58 | 53 |
| expr_107 | ExprNode | None (ram, 0x467c2c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x467c5c | 54 |
| expr_109 | ExprNode | None (ram, 0x31b530, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x467c5c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x467c5c | 56 |
| expr_113 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x467c5c | 57 |
| expr_115 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x467c60 | 58 |
| expr_117 | ExprNode | None (ram, 0x467c2c, 1) | — | — |
| stmt_118 | StmtNode | call | 0x467c64 | 59 |
| expr_119 | ExprNode | None (ram, 0x326e00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x467c64 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x96, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x467c64 | 61 |
| expr_123 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x467c64 | 62 |
| expr_125 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x467c68 | 63 |
| expr_127 | ExprNode | None (ram, 0x467c2c, 1) | — | — |
| stmt_128 | StmtNode | call | 0x467c6c | 64 |
| expr_129 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_130 | StmtNode | return | 0x467c6c | 65 |
| expr_131 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x467c6c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x467c6c | 67 |
| expr_135 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x467c6c | 68 |
| expr_137 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x467c6c | 69 |
| expr_139 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x467c6c | 70 |
| expr_141 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467ba0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x467ba0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x467bb4 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x467bb8 | (unique, 0x1000008f, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000008f, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 4 | 0x467bb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x467bb8 | (unique, 0xc200, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8) | inferred |
| 6 | 0x467bd8 | (register, 0x108, 1) = int_notequal((ram, 0x9bedf0, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0x9bedf0, 4), (register, 0x4050, 4) | inferred |
| 7 | 0x467bd8 | (register, 0x4050, 4) = int_sext((ram, 0xd1de88, 1)) | (register, 0x4050, 4) | (ram, 0xd1de88, 1) | inferred |
| 8 | 0x467bdc | if ((register, 0x108, 1)) goto (ram, 0x467c2c, 1) |  | (ram, 0x467c2c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x467be0 | (unique, 0x74700, 1) = subpiece((ram, 0x9bedf0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (ram, 0x9bedf0, 4), (const, 0x0, 4) | inferred |
| 10 | 0x467bf4 | (ram, 0x3248a0, 8)((unique, 0x10000067, 8), (register, 0x8, 8)) |  | (ram, 0x3248a0, 8), (unique, 0x10000067, 8), (register, 0x8, 8) | inferred |
| 11 | 0x467bf4 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x3a, 4) | inferred |
| 12 | 0x467bf4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4048, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4048, 8), (const, 0x3a, 4) | inferred |
| 13 | 0x467bf4 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x3a, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x467bf4 | (ram, 0xd1de88, 1) = indirect((unique, 0x74700, 1), (const, 0x3a, 4)) | (ram, 0xd1de88, 1) | (unique, 0x74700, 1), (const, 0x3a, 4) | inferred |
| 15 | 0x467bf4 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 16 | 0x467c00 | (ram, 0x32fce0, 8)((unique, 0x1000006f, 8), (const, 0x0, 1)) |  | (ram, 0x32fce0, 8), (unique, 0x1000006f, 8), (const, 0x0, 1) | inferred |
| 17 | 0x467c00 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4) | inferred |
| 18 | 0x467c00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x467c00 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x3f, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x467c00 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3f, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3f, 4) | inferred |
| 21 | 0x467c00 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 22 | 0x467c08 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffc0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x0, 1) | inferred |
| 23 | 0x467c08 | if ((unique, 0x31500, 1)) goto (ram, 0x467c1c, 1) |  | (ram, 0x467c1c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x467c18 | (ram, 0x32a6a0, 8)((unique, 0x10000077, 8), (register, 0x8, 8)) |  | (ram, 0x32a6a0, 8), (unique, 0x10000077, 8), (register, 0x8, 8) | inferred |
| 25 | 0x467c18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4) | inferred |
| 26 | 0x467c18 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x4a, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x467c18 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x4a, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x4a, 4) | inferred |
| 28 | 0x467c18 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 29 | 0x467c1c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x467c1c | (ram, 0x9bedf0, 4) = phi((ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4) | inferred |
| 31 | 0x467c1c | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1) | inferred |
| 32 | 0x467c20 | (register, 0x105, 1) = int_less((unique, 0x10000097, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x10000097, 4), (const, 0x5, 4) | inferred |
| 33 | 0x467c20 | (register, 0x108, 1) = int_equal((ram, 0x9bedf0, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0x9bedf0, 4), (const, 0x5, 4) | inferred |
| 34 | 0x467c20 | (unique, 0x10000097, 4) = cast((ram, 0x9bedf0, 4)) | (unique, 0x10000097, 4) | (ram, 0x9bedf0, 4) | inferred |
| 35 | 0x467c24 | if ((register, 0x105, 1)) goto (ram, 0x467c50, 1) |  | (ram, 0x467c50, 1), (register, 0x105, 1) | inferred |
| 36 | 0x467c28 | (ram, 0x32a0c0, 8)() |  | (ram, 0x32a0c0, 8) | inferred |
| 37 | 0x467c28 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | inferred |
| 38 | 0x467c28 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x5a, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x467c28 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x5a, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x5a, 4) | inferred |
| 40 | 0x467c2c | (unique, 0x1000009b, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000009b, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 41 | 0x467c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x467c2c | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xff... | inferred |
| 43 | 0x467c2c | (ram, 0x9bedf0, 4) = phi((ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0x9bedf0, 4), (ram, 0... | inferred |
| 44 | 0x467c2c | (ram, 0xd1de88, 1) = phi((ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0... | inferred |
| 45 | 0x467c2c | (unique, 0xc200, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8) | inferred |
| 46 | 0x467c34 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 47 | 0x467c38 | if ((register, 0x108, 1)) goto (ram, 0x467c6c, 1) |  | (ram, 0x467c6c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x467c4c | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x467c4c | (ram, 0x9bedf0, 4) = copy((ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4) | inferred |
| 50 | 0x467c4c | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 51 | 0x467c50 | if ((register, 0x108, 1)) goto (ram, 0x467c64, 1) |  | (ram, 0x467c64, 1), (register, 0x108, 1) | inferred |
| 52 | 0x467c54 | (register, 0x108, 1) = int_equal((ram, 0x9bedf0, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (ram, 0x9bedf0, 4), (const, 0x6, 4) | inferred |
| 53 | 0x467c58 | if ((register, 0x108, 1)) goto (ram, 0x467c2c, 1) |  | (ram, 0x467c2c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x467c5c | (ram, 0x31b530, 8)() |  | (ram, 0x31b530, 8) | inferred |
| 55 | 0x467c5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | inferred |
| 56 | 0x467c5c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x93, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x93, 4) | inferred |
| 57 | 0x467c5c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x93, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x93, 4) | inferred |
| 58 | 0x467c60 | branch((ram, 0x467c2c, 1)) |  | (ram, 0x467c2c, 1) | inferred |
| 59 | 0x467c64 | (ram, 0x326e00, 8)() |  | (ram, 0x326e00, 8) | inferred |
| 60 | 0x467c64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x96, 4) | inferred |
| 61 | 0x467c64 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x96, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x96, 4) | inferred |
| 62 | 0x467c64 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x96, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x96, 4) | inferred |
| 63 | 0x467c68 | branch((ram, 0x467c2c, 1)) |  | (ram, 0x467c2c, 1) | inferred |
| 64 | 0x467c6c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 65 | 0x467c6c | return  |  | (const, 0x1, 4) | inferred |
| 66 | 0x467c6c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | inferred |
| 67 | 0x467c6c | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x82, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x82, 4) | inferred |
| 68 | 0x467c6c | (ram, 0x9bedf0, 4) = copy((ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4) | inferred |
| 69 | 0x467c6c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x82, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x82, 4) | inferred |
| 70 | 0x467c6c | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x467ba0\n0x467bdc"]
    BB1["Block 1\n0x467be0\n0x467c08"]
    BB2["Block 2\n0x467c0c\n0x467c18"]
    BB3["Block 3\n0x467c1c\n0x467c24"]
    BB4["Block 4\n0x467c50\n0x467c50"]
    BB5["Block 5\n0x467c64\n0x467c68"]
    BB6["Block 6\n0x467c54\n0x467c58"]
    BB7["Block 7\n0x467c5c\n0x467c60"]
    BB8["Block 8\n0x467c28\n0x467c28"]
    BB9["Block 9\n0x467c2c\n0x467c38"]
    BB10["Block 10\n0x467c6c\n0x467c6c"]
    BB11["Block 11\n0x467c3c\n0x467c4c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467ba0 | 0x467bdc | 0 | 2 |
| 1 | 0x467be0 | 0x467c08 | 1 | 2 |
| 2 | 0x467c0c | 0x467c18 | 1 | 1 |
| 3 | 0x467c1c | 0x467c24 | 2 | 2 |
| 4 | 0x467c50 | 0x467c50 | 1 | 2 |
| 5 | 0x467c64 | 0x467c68 | 1 | 1 |
| 6 | 0x467c54 | 0x467c58 | 1 | 2 |
| 7 | 0x467c5c | 0x467c60 | 1 | 1 |
| 8 | 0x467c28 | 0x467c28 | 1 | 1 |
| 9 | 0x467c2c | 0x467c38 | 5 | 2 |
| 10 | 0x467c6c | 0x467c6c | 1 | 0 |
| 11 | 0x467c3c | 0x467c4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x467ba0\n0x467bdf"]
    BB1["Block 1\n0x467be0\n0x467c0b"]
    BB2["Block 2\n0x467c0c\n0x467c1b"]
    BB3["Block 3\n0x467c1c\n0x467c27"]
    BB4["Block 4\n0x467c28\n0x467c2b"]
    BB5["Block 5\n0x467c2c\n0x467c3b"]
    BB6["Block 6\n0x467c3c\n0x467c4f"]
    BB7["Block 7\n0x467c50\n0x467c53"]
    BB8["Block 8\n0x467c54\n0x467c5b"]
    BB9["Block 9\n0x467c5c\n0x467c63"]
    BB10["Block 10\n0x467c64\n0x467c6b"]
    BB11["Block 11\n0x467c6c\n0x467c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467ba0 | 0x467bdf | 16 |
| 1 | 0x467be0 | 0x467c0b | 11 |
| 2 | 0x467c0c | 0x467c1b | 4 |
| 3 | 0x467c1c | 0x467c27 | 3 |
| 4 | 0x467c28 | 0x467c2b | 1 |
| 5 | 0x467c2c | 0x467c3b | 4 |
| 6 | 0x467c3c | 0x467c4f | 5 |
| 7 | 0x467c50 | 0x467c53 | 1 |
| 8 | 0x467c54 | 0x467c5b | 2 |
| 9 | 0x467c5c | 0x467c63 | 2 |
| 10 | 0x467c64 | 0x467c6b | 2 |
| 11 | 0x467c6c | 0x467c6f | 1 |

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
| 3 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3248a0, 8) |
| call_arg | callee: (ram, 0x32fce0, 8) |
| call_arg | callee: (ram, 0x32a6a0, 8) |
| call_arg | callee: (ram, 0x32a0c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b530, 8) |
| call_arg | callee: (ram, 0x326e00, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ApplyLanguage["Menu_ApplyLanguage"]
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> Menu_ApplyLanguage
    Menu_ApplyLanguage_caller["Menu_ApplyLanguage"]
    Menu_ApplyLanguage_caller --> Menu_ApplyLanguage
    None_callee[""]
    Menu_ApplyLanguage -->|"call"| None_callee
    GetNameOfLoadedMissionText_callee["GetNameOfLoadedMissionText"]
    Menu_ApplyLanguage -->|"call"| GetNameOfLoadedMissionText_callee
    Load_callee["Load"]
    Menu_ApplyLanguage -->|"call"| Load_callee
    LoadMissionText_callee["LoadMissionText"]
    Menu_ApplyLanguage -->|"call"| LoadMissionText_callee
    AddEFIGSFont_callee["AddEFIGSFont"]
    Menu_ApplyLanguage -->|"call"| AddEFIGSFont_callee
    AddJapaneseTexture_callee["AddJapaneseTexture"]
    Menu_ApplyLanguage -->|"call"| AddJapaneseTexture_callee
    AddRussianTexture_callee["AddRussianTexture"]
    Menu_ApplyLanguage -->|"call"| AddRussianTexture_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Menu_ApplyLanguage -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `Menu_ApplyLanguage` | `—` | `0x32f410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x467bb4` | No | No |  |
| `GetNameOfLoadedMissionText` | `CText` | `0x3248a0` | `0x467bf4` | No | Yes | GetNameOfLoadedMissionText |
| `Load` | `CText` | `0x32fce0` | `0x467c00` | No | Yes | Load |
| `LoadMissionText` | `CText` | `0x32a6a0` | `0x467c18` | No | Yes | LoadMissionText |
| `AddEFIGSFont` | `CFont` | `0x32a0c0` | `0x467c28` | No | Yes | AddEFIGSFont |
| `AddJapaneseTexture` | `CFont` | `0x31b530` | `0x467c5c` | No | Yes | AddJapaneseTexture |
| `AddRussianTexture` | `CFont` | `0x326e00` | `0x467c64` | No | Yes | AddRussianTexture |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x467c6c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ab8` | — | — | DATA | No | Yes |
| `0x32f41c` | Menu_ApplyLanguage | — | COMPUTED_CALL | Yes | Yes |
| `0x86ef80` | — | — | INDIRECTION | No | Yes |
| `0x8a92a8` | — | — | DATA | No | Yes |
| `0x467ec4` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
