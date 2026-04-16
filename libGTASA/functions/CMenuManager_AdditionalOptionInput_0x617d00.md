# Function: `AdditionalOptionInput`

> **Qualified Name:** `CMenuManager::AdditionalOptionInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617d00` |
| **Signature** | `void AdditionalOptionInput(CMenuManager * this, bool8 * pGoUpMenu, bool8 * pGoDownMenu)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x617d00` .. `0x617ddf` |

## Function Metadata

**Comment:**

Frontend.cpp:2419
DWARF DIE: aeda5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AdditionalOptionInput(CMenuManager * this, bool8 * pGoUpMenu, bool8 * pGoDownMenu)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617d00
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void AdditionalOptionInput(CMenuManager * this, bool8 * pGoUpMenu, bool8 * pGoDownMenu)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * TYPE: bool8 * | bool8
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CPad * | CPad
 */

/* Frontend.cpp:2419
   DWARF DIE: aeda5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AdditionalOptionInput(CMenuManager * this, bool8 * pGoUpMenu,
   bool8 * pGoDownMenu) */

void __thiscall
CMenuManager::AdditionalOptionInput(CMenuManager *this,bool8 *pGoUpMenu,bool8 *pGoDownMenu)

{
  byte bVar1;
  int iVar2;
  CPad *pCVar3;
  
  if (this->CurrentScreen == '\x02') {
                    /* Begin: inline bool8 CheckFrontEndUpInput(CMenuManager * this) */
    CPad::GetPad(0);
                    /* Begin: inline bool GetUpArrowJustDown(CPad * this) */
    iVar2 = LIB_KeyboardPressed(KK_ARROWUP);
                    /* Begin: inline bool DPadUpJustDown(CPad * this) */
    if ((iVar2 != 0) ||
       ((pCVar3 = CPad::GetPad(0), (pCVar3->NewState).DPadUp != 0 &&
        ((pCVar3->OldState).DPadUp == 0)))) {
      bVar1 = this->BriefDisplay;
      if (((ulong)bVar1 < 0x13) &&
         (CMessages::PreviousBriefs[(ulong)bVar1 + 1].pMessage != (GxtChar *)0x0)) {
        this->BriefDisplay = bVar1 + 1;
        *pGoUpMenu = '\x01';
      }
    }
                    /* Begin: inline bool8 CheckFrontEndDownInput(CMenuManager * this) */
    CPad::GetPad(0);
                    /* Begin: inline bool GetDownArrowJustDown(CPad * this) */
    iVar2 = LIB_KeyboardPressed(KK_ARROWDOWN);
                    /* Begin: inline bool DPadDownJustDown(CPad * this) */
    if (((iVar2 != 0) ||
        ((pCVar3 = CPad::GetPad(0), (pCVar3->NewState).DPadDown != 0 &&
         ((pCVar3->OldState).DPadDown == 0)))) && (3 < this->BriefDisplay)) {
      this->BriefDisplay = this->BriefDisplay - 1;
      *pGoDownMenu = '\x01';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617d14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x617d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x617d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x617d24` | **CBRANCH** | `` | `(ram, 0x617dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x617d2c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x617d34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x4f, 4)` | Direct function call |
| 6 | `0x617d38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x617d38` | **CBRANCH** | `` | `(ram, 0x617d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x617d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 9 | `0x617d3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x617d3c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x617d44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Unsigned integer less-than (<) |
| 12 | `0x617d44` | **CBRANCH** | `` | `(ram, 0x617d88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x617d58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x617d58` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xda04c8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x617d58` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x617d58` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x10000052, 8), (unique, 0x100000d2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x617d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x617d5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x617d5c` | **CBRANCH** | `` | `(ram, 0x617d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x617d60` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 21 | `0x617d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 22 | `0x617d68` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x617d6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x617d70` | **BRANCH** | `` | `(ram, 0x617d88, 1)` | Unconditional jump to target address |
| 25 | `0x617d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x617d78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x617d78` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x617d78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000082, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x617d7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 30 | `0x617d7c` | **CBRANCH** | `` | `(ram, 0x617d88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x617d80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x617d80` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x617d80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000092, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x617d84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 35 | `0x617d84` | **CBRANCH** | `` | `(ram, 0x617d3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x617d8c` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x617d94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x50, 4)` | Direct function call |
| 38 | `0x617d98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x617d98` | **CBRANCH** | `` | `(ram, 0x617dbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x617d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 41 | `0x617d9c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x617da0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 43 | `0x617da4` | **CBRANCH** | `` | `(ram, 0x617dd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x617da8` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 45 | `0x617db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 46 | `0x617db0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x617db4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x617db8` | **BRANCH** | `` | `(ram, 0x617dd0, 1)` | Unconditional jump to target address |
| 49 | `0x617dbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 50 | `0x617dc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x617dc0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x617dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x617dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 54 | `0x617dc4` | **CBRANCH** | `` | `(ram, 0x617dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x617dc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x617dc8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x617dc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x617dcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 59 | `0x617dcc` | **CBRANCH** | `` | `(ram, 0x617d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x617ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGoDownMenu | (register, 0x4010, 8) | ? | — | 124 | 124 | 0 |
| pGoUpMenu | (register, 0x4008, 8) | ? | — | 90 | 90 | 0 |
| this | (register, 0x4000, 8) | ? | — | 493 | 502 | 9 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 80 | 30 |
| iVar2 | (register, 0x4000, 4) | ? | — | 46 | 47 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 98 | 99 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 156 | 499 | 343 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 144 | 505 | 361 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGoDownMenu | bool8 * | 1 |
| pGoUpMenu | bool8 * | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617d00 | — |
| block_1 | BlockNode | B1 | 0x617d28 | — |
| block_2 | BlockNode | B2 | 0x617d74 | — |
| block_3 | BlockNode | B3 | 0x617d80 | — |
| block_4 | BlockNode | B4 | 0x617d3c | — |
| block_5 | BlockNode | B5 | 0x617d48 | — |
| block_6 | BlockNode | B6 | 0x617d60 | — |
| block_7 | BlockNode | B7 | 0x617d88 | — |
| block_8 | BlockNode | B8 | 0x617dbc | — |
| block_9 | BlockNode | B9 | 0x617dc8 | — |
| block_10 | BlockNode | B10 | 0x617d9c | — |
| block_11 | BlockNode | B11 | 0x617da8 | — |
| block_12 | BlockNode | B12 | 0x617dd0 | — |
| stmt_0 | StmtNode | load | 0x617d14 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x617d14 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x617d20 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x617d24 | 3 |
| expr_7 | ExprNode | None (ram, 0x617dd0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x617d2c | 4 |
| expr_9 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x617d34 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x4f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x617d38 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x617d38 | 7 |
| expr_15 | ExprNode | None (ram, 0x617d74, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x617d3c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x617d3c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x617d3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x617d44 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x13, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x617d44 | 12 |
| expr_25 | ExprNode | None (ram, 0x617d88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x617d58 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x617d58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xda04c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x617d58 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x617d58 | 16 |
| expr_33 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000052, 8), (unique, 0x100000d2, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x617d58 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x617d5c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x617d5c | 19 |
| expr_39 | ExprNode | None (ram, 0x617d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x617d60 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | store | 0x617d68 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x617d68 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x617d6c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x617d70 | 24 |
| expr_49 | ExprNode | None (ram, 0x617d88, 1) | — | — |
| stmt_50 | StmtNode | call | 0x617d74 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x617d78 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x617d78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x617d78 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000082, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x617d7c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x617d7c | 30 |
| expr_61 | ExprNode | None (ram, 0x617d88, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x617d80 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x617d80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x617d80 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000092, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x617d84 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x617d84 | 35 |
| expr_71 | ExprNode | None (ram, 0x617d3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x617d8c | 36 |
| expr_73 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x617d94 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x617d98 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x617d98 | 39 |
| expr_79 | ExprNode | None (ram, 0x617dbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x617d9c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x617d9c | 41 |
| expr_83 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x617da0 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 1), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x617da4 | 43 |
| expr_87 | ExprNode | None (ram, 0x617dd0, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x617da8 | 44 |
| expr_89 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | store | 0x617db0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x74700, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x617db0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x617db4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x617db8 | 48 |
| expr_97 | ExprNode | None (ram, 0x617dd0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x617dbc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x617dc0 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x617dc0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x617dc0 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b2, 8), (const, 0x12, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x617dc4 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x617dc4 | 54 |
| expr_109 | ExprNode | None (ram, 0x617dd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | load | 0x617dc8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x617dc8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x617dc8 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c2, 8), (const, 0x12, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x617dcc | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x617dcc | 59 |
| expr_119 | ExprNode | None (ram, 0x617d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | return | 0x617ddc | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617d14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x617d14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 2 | 0x617d20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x617d24 | if ((register, 0x108, 1)) goto (ram, 0x617dd0, 1) |  | (ram, 0x617dd0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x617d2c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 5 | 0x617d34 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x4f, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x4f, 4) | inferred |
| 6 | 0x617d38 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x617d38 | if ((unique, 0x31500, 1)) goto (ram, 0x617d74, 1) |  | (ram, 0x617d74, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x617d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 9 | 0x617d3c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x617d3c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x617d44 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x13, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x13, 8) | inferred |
| 12 | 0x617d44 | if ((unique, 0x1d00, 1)) goto (ram, 0x617d88, 1) |  | (ram, 0x617d88, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x617d58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x617d58 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xda04c8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xda04c8, 8) | inferred |
| 15 | 0x617d58 | (unique, 0x100000d2, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 16 | 0x617d58 | (unique, 0x100000da, 8) = ptradd((unique, 0x10000052, 8), (unique, 0x100000d2, 8), (const, 0x30, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000052, 8), (unique, 0x100000d2, 8), (const, 0x30, 8) | inferred |
| 17 | 0x617d58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 18 | 0x617d5c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x617d5c | if ((unique, 0x31600, 1)) goto (ram, 0x617d88, 1) |  | (ram, 0x617d88, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x617d60 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 21 | 0x617d68 | *((unique, 0x1000007a, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x74700, 1) | exact |
| 22 | 0x617d68 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x617d6c | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 24 | 0x617d70 | branch((ram, 0x617d88, 1)) |  | (ram, 0x617d88, 1) | inferred |
| 25 | 0x617d74 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 26 | 0x617d78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x617d78 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x617d78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000082, 8), (const, 0x10, 8) | inferred |
| 29 | 0x617d7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 30 | 0x617d7c | if ((unique, 0x31500, 1)) goto (ram, 0x617d88, 1) |  | (ram, 0x617d88, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x617d80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x617d80 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x617d80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000092, 8), (const, 0x10, 8) | inferred |
| 34 | 0x617d84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 35 | 0x617d84 | if ((unique, 0x31500, 1)) goto (ram, 0x617d3c, 1) |  | (ram, 0x617d3c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x617d8c | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 37 | 0x617d94 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x50, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x50, 4) | inferred |
| 38 | 0x617d98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x617d98 | if ((unique, 0x31500, 1)) goto (ram, 0x617dbc, 1) |  | (ram, 0x617dbc, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x617d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 41 | 0x617d9c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x617da0 | (register, 0x105, 1) = int_less((const, 0x3, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x3, 1), (unique, 0x4a100, 1) | inferred |
| 43 | 0x617da4 | if ((register, 0x105, 1)) goto (ram, 0x617dd0, 1) |  | (ram, 0x617dd0, 1), (register, 0x105, 1) | inferred |
| 44 | 0x617da8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 45 | 0x617db0 | *((unique, 0x100000aa, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x74700, 1) | exact |
| 46 | 0x617db0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x617db4 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 48 | 0x617db8 | branch((ram, 0x617dd0, 1)) |  | (ram, 0x617dd0, 1) | inferred |
| 49 | 0x617dbc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 50 | 0x617dc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x617dc0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x617dc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b2, 8), (const, 0x12, 8) | inferred |
| 53 | 0x617dc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 54 | 0x617dc4 | if ((unique, 0x31500, 1)) goto (ram, 0x617dd0, 1) |  | (ram, 0x617dd0, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x617dc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x617dc8 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x617dc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c2, 8), (const, 0x12, 8) | inferred |
| 58 | 0x617dcc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 59 | 0x617dcc | if ((unique, 0x31500, 1)) goto (ram, 0x617d9c, 1) |  | (ram, 0x617d9c, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x617ddc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x617d00\n0x617d24"]
    BB1["Block 1\n0x617d28\n0x617d38"]
    BB2["Block 2\n0x617d74\n0x617d7c"]
    BB3["Block 3\n0x617d80\n0x617d84"]
    BB4["Block 4\n0x617d3c\n0x617d44"]
    BB5["Block 5\n0x617d48\n0x617d5c"]
    BB6["Block 6\n0x617d60\n0x617d70"]
    BB7["Block 7\n0x617d88\n0x617d98"]
    BB8["Block 8\n0x617dbc\n0x617dc4"]
    BB9["Block 9\n0x617dc8\n0x617dcc"]
    BB10["Block 10\n0x617d9c\n0x617da4"]
    BB11["Block 11\n0x617da8\n0x617db8"]
    BB12["Block 12\n0x617dd0\n0x617ddc"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617d00 | 0x617d24 | 0 | 2 |
| 1 | 0x617d28 | 0x617d38 | 1 | 2 |
| 2 | 0x617d74 | 0x617d7c | 1 | 2 |
| 3 | 0x617d80 | 0x617d84 | 1 | 2 |
| 4 | 0x617d3c | 0x617d44 | 2 | 2 |
| 5 | 0x617d48 | 0x617d5c | 1 | 2 |
| 6 | 0x617d60 | 0x617d70 | 1 | 1 |
| 7 | 0x617d88 | 0x617d98 | 5 | 2 |
| 8 | 0x617dbc | 0x617dc4 | 1 | 2 |
| 9 | 0x617dc8 | 0x617dcc | 1 | 2 |
| 10 | 0x617d9c | 0x617da4 | 2 | 2 |
| 11 | 0x617da8 | 0x617db8 | 1 | 1 |
| 12 | 0x617dd0 | 0x617ddc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x617d00\n0x617d27"]
    BB1["Block 1\n0x617d28\n0x617d3b"]
    BB2["Block 2\n0x617d3c\n0x617d47"]
    BB3["Block 3\n0x617d48\n0x617d5f"]
    BB4["Block 4\n0x617d60\n0x617d73"]
    BB5["Block 5\n0x617d74\n0x617d7f"]
    BB6["Block 6\n0x617d80\n0x617d87"]
    BB7["Block 7\n0x617d88\n0x617d9b"]
    BB8["Block 8\n0x617d9c\n0x617da7"]
    BB9["Block 9\n0x617da8\n0x617dbb"]
    BB10["Block 10\n0x617dbc\n0x617dc7"]
    BB11["Block 11\n0x617dc8\n0x617dcf"]
    BB12["Block 12\n0x617dd0\n0x617ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617d00 | 0x617d27 | 10 |
| 1 | 0x617d28 | 0x617d3b | 5 |
| 2 | 0x617d3c | 0x617d47 | 3 |
| 3 | 0x617d48 | 0x617d5f | 6 |
| 4 | 0x617d60 | 0x617d73 | 5 |
| 5 | 0x617d74 | 0x617d7f | 3 |
| 6 | 0x617d80 | 0x617d87 | 2 |
| 7 | 0x617d88 | 0x617d9b | 5 |
| 8 | 0x617d9c | 0x617da7 | 3 |
| 9 | 0x617da8 | 0x617dbb | 5 |
| 10 | 0x617dbc | 0x617dc7 | 3 |
| 11 | 0x617dc8 | 0x617dcf | 2 |
| 12 | 0x617dd0 | 0x617ddf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGoDownMenu | bool8 * |
| parameter | pGoUpMenu | bool8 * |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AdditionalOptionInput["AdditionalOptionInput"]
    AdditionalOptionInput_caller["AdditionalOptionInput"]
    AdditionalOptionInput_caller --> AdditionalOptionInput
    GetPad_callee["GetPad"]
    AdditionalOptionInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    AdditionalOptionInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    AdditionalOptionInput -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    AdditionalOptionInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    AdditionalOptionInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    AdditionalOptionInput -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AdditionalOptionInput` | `CMenuManager` | `0x323760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x617d2c` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x617d34` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x617d74` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x617d8c` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x617d94` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x617dbc` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c60` | — | — | DATA | No | Yes |
| `0x32376c` | CMenuManager::AdditionalOptionInput | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a018` | — | — | INDIRECTION | No | Yes |
| `0x8d65c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuManager::AdditionalOptionInput | CMenuManager | WRITE | Yes | Yes |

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

