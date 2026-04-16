# Function: `OnRestoreDefaults`

> **Qualified Name:** `SelectScreen::OnRestoreDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b428` |
| **Signature** | `void OnRestoreDefaults(SelectScreen * screen, int32 data)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x45b428` .. `0x45b4eb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1742
DWARF DIE: 2d453f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b428
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void OnRestoreDefaults(SelectScreen * screen, int32 data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: MenuStat | MenuStat
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* MobileMenu.cpp:1742
   DWARF DIE: 2d453f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SelectScreen::OnRestoreDefaults(SelectScreen *screen,int32 data)

{
  int iVar1;
  MenuStat stat;
  char *__s1;
  ulong uVar2;
  
  __s1 = screen->titleTag;
  iVar1 = strcmp(__s1,"FEH_LOA");
  if (iVar1 == 0) {
    stat = eGameRestoreDefaults;
  }
  else {
    iVar1 = strcmp(__s1,"FEC_RED");
    if (iVar1 == 0) {
      stat = eRedefineControlsRestoreDefaults;
    }
    else {
      iVar1 = strcmp(__s1,"FEH_DIS");
      if (iVar1 == 0) {
        stat = eDisplayRestoreDefaults;
      }
      else {
        iVar1 = strcmp(__s1,"FEH_AUD");
        if (iVar1 != 0) goto LAB_0045b4b0;
        stat = eAudioRestoreDefaults;
      }
    }
  }
  AddMenuStat(stat,1);
LAB_0045b4b0:
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if ((screen->items).numEntries != 0) {
    uVar2 = 0;
    do {
      (*(screen->items).dataPtr[uVar2]->_vptr_MenuSelection[7])();
      uVar2 = uVar2 + 1;
    } while (uVar2 < (screen->items).numEntries);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b438` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x45b438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45b448` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 3 | `0x45b448` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x83afe7, 8)` | Direct copy/assignment of a value |
| 4 | `0x45b44c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x45b44c` | **CBRANCH** | `` | `(ram, 0x45b494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45b45c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x10000037, 8)` | Direct function call |
| 7 | `0x45b45c` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x83afdf, 8)` | Direct copy/assignment of a value |
| 8 | `0x45b460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x45b460` | **CBRANCH** | `` | `(ram, 0x45b49c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45b470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x10000047, 8)` | Direct function call |
| 11 | `0x45b470` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x83b08d, 8)` | Direct copy/assignment of a value |
| 12 | `0x45b474` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x45b474` | **CBRANCH** | `` | `(ram, 0x45b4a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x45b484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1000004f, 8)` | Direct function call |
| 15 | `0x45b484` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x83b095, 8)` | Direct copy/assignment of a value |
| 16 | `0x45b488` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x45b488` | **CBRANCH** | `` | `(ram, 0x45b4b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x45b48c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 19 | `0x45b490` | **BRANCH** | `` | `(ram, 0x45b4a8, 1)` | Unconditional jump to target address |
| 20 | `0x45b494` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 21 | `0x45b498` | **BRANCH** | `` | `(ram, 0x45b4a8, 1)` | Unconditional jump to target address |
| 22 | `0x45b49c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 23 | `0x45b4a0` | **BRANCH** | `` | `(ram, 0x45b4a8, 1)` | Unconditional jump to target address |
| 24 | `0x45b4a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 25 | `0x45b4a8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x45b4ac` | **CALL** | `` | `(ram, 0x329c10, 8), (register, 0x4000, 4), (const, 0x1, 4)` | Direct function call |
| 27 | `0x45b4b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x45b4b0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x45b4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45b4b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x45b4b4` | **CBRANCH** | `` | `(ram, 0x45b4e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x45b4b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x45b4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x45b4bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x45b4bc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45b4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45b4c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x45b4c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x45b4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 40 | `0x45b4c4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45b4c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x45b4c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x45b4cc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x45b4d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x45b4d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x45b4d0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x45b4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x45b4d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x45b4d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 50 | `0x45b4dc` | **CBRANCH** | `` | `(ram, 0x45b4bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x45b4e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 58 | 59 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| stat | (register, 0x4000, 4) | ? | — | 78 | 352 | 274 |
| stat | (register, 0x4000, 4) | ? | — | 352 | 355 | 3 |
| stat | (register, 0x4000, 4) | ? | — | 351 | 352 | 1 |
| stat | (register, 0x4000, 4) | ? | — | 352 | 354 | 2 |
| stat | (register, 0x4000, 4) | ? | — | 352 | 353 | 1 |
| __s1 | (register, 0x40a0, 8) | ? | — | 21 | 71 | 50 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 105 | 338 | 233 |
| uVar2 | (register, 0x40a0, 8) | ? | — | 105 | 407 | 302 |
| uVar2 | (register, 0x40a0, 8) | ? | — | 84 | 338 | 254 |
| screen | (register, 0x4000, 8) | ? | — | 402 | 409 | 7 |
| data | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screen | SelectScreen * | 1 |
| data | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| stat | (register, 0x4000, 4) | 0x45b4a8 | CALL@0x45b4ac |
| uVar2 | (register, 0x40a0, 8) | 0x45b4bc | PTRADD@0x45b4c0, INT_ADD@0x45b4d4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b428 | — |
| block_1 | BlockNode | B1 | 0x45b494 | — |
| block_2 | BlockNode | B2 | 0x45b450 | — |
| block_3 | BlockNode | B3 | 0x45b49c | — |
| block_4 | BlockNode | B4 | 0x45b464 | — |
| block_5 | BlockNode | B5 | 0x45b4a4 | — |
| block_6 | BlockNode | B6 | 0x45b478 | — |
| block_7 | BlockNode | B7 | 0x45b48c | — |
| block_8 | BlockNode | B8 | 0x45b4a8 | — |
| block_9 | BlockNode | B9 | 0x45b4b0 | — |
| block_10 | BlockNode | B10 | 0x45b4b8 | — |
| block_11 | BlockNode | B11 | 0x45b4bc | — |
| block_12 | BlockNode | B12 | 0x45b4e0 | — |
| stmt_0 | StmtNode | load | 0x45b438 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b438 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x45b448 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x45b448 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (const, 0x83afe7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45b44c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x45b44c | 5 |
| expr_11 | ExprNode | None (ram, 0x45b494, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x45b45c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x45b45c | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (const, 0x83afdf, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b460 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x45b460 | 9 |
| expr_19 | ExprNode | None (ram, 0x45b49c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x45b470 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x45b470 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (const, 0x83b08d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45b474 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x45b474 | 13 |
| expr_27 | ExprNode | None (ram, 0x45b4a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x45b484 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x45b484 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (const, 0x83b095, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45b488 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x45b488 | 17 |
| expr_35 | ExprNode | None (ram, 0x45b4b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x45b48c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x45b490 | 19 |
| expr_39 | ExprNode | None (ram, 0x45b4a8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x45b494 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x45b498 | 21 |
| expr_43 | ExprNode | None (ram, 0x45b4a8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x45b49c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x45b4a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x45b4a8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x45b4a4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45b4a8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_52 | StmtNode | call | 0x45b4ac | 26 |
| expr_53 | ExprNode | None (ram, 0x329c10, 8), (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | load | 0x45b4b0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45b4b0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45b4b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45b4b4 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x45b4b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x45b4e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x45b4b8 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x45b4bc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45b4bc | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45b4bc | 35 |
| expr_71 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45b4bc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x45b4c0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45b4c0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | load | 0x45b4c4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45b4c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x45b4c8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45b4c8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x45b4cc | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | load | 0x45b4d0 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45b4d0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45b4d0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x45b4d0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x45b4d4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x45b4d8 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x45b4dc | 50 |
| expr_101 | ExprNode | None (ram, 0x45b4bc, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | return | 0x45b4e8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b438 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x45b438 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x45b448 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a0, 8), (unique, 0x1000003f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1000003f, 8) | inferred |
| 3 | 0x45b448 | (unique, 0x1000003f, 8) = copy((const, 0x83afe7, 8)) | (unique, 0x1000003f, 8) | (const, 0x83afe7, 8) | inferred |
| 4 | 0x45b44c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x45b44c | if ((unique, 0x31500, 1)) goto (ram, 0x45b494, 1) |  | (ram, 0x45b494, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x45b45c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a0, 8), (unique, 0x10000037, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x10000037, 8) | inferred |
| 7 | 0x45b45c | (unique, 0x10000037, 8) = copy((const, 0x83afdf, 8)) | (unique, 0x10000037, 8) | (const, 0x83afdf, 8) | inferred |
| 8 | 0x45b460 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x45b460 | if ((unique, 0x31500, 1)) goto (ram, 0x45b49c, 1) |  | (ram, 0x45b49c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x45b470 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a0, 8), (unique, 0x10000047, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x10000047, 8) | inferred |
| 11 | 0x45b470 | (unique, 0x10000047, 8) = copy((const, 0x83b08d, 8)) | (unique, 0x10000047, 8) | (const, 0x83b08d, 8) | inferred |
| 12 | 0x45b474 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x45b474 | if ((unique, 0x31500, 1)) goto (ram, 0x45b4a4, 1) |  | (ram, 0x45b4a4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x45b484 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a0, 8), (unique, 0x1000004f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a0, 8), (unique, 0x1000004f, 8) | inferred |
| 15 | 0x45b484 | (unique, 0x1000004f, 8) = copy((const, 0x83b095, 8)) | (unique, 0x1000004f, 8) | (const, 0x83b095, 8) | inferred |
| 16 | 0x45b488 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x45b488 | if ((unique, 0x31300, 1)) goto (ram, 0x45b4b0, 1) |  | (ram, 0x45b4b0, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x45b48c | (register, 0x4000, 4) = copy((const, 0x17, 4)) | (register, 0x4000, 4) | (const, 0x17, 4) | inferred |
| 19 | 0x45b490 | branch((ram, 0x45b4a8, 1)) |  | (ram, 0x45b4a8, 1) | inferred |
| 20 | 0x45b494 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 21 | 0x45b498 | branch((ram, 0x45b4a8, 1)) |  | (ram, 0x45b4a8, 1) | inferred |
| 22 | 0x45b49c | (register, 0x4000, 4) = copy((const, 0x1a, 4)) | (register, 0x4000, 4) | (const, 0x1a, 4) | inferred |
| 23 | 0x45b4a0 | branch((ram, 0x45b4a8, 1)) |  | (ram, 0x45b4a8, 1) | inferred |
| 24 | 0x45b4a4 | (register, 0x4000, 4) = copy((const, 0x18, 4)) | (register, 0x4000, 4) | (const, 0x18, 4) | inferred |
| 25 | 0x45b4a8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 26 | 0x45b4ac | (ram, 0x329c10, 8)((register, 0x4000, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 27 | 0x45b4b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x45b4b0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x45b4b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x4, 8) | inferred |
| 30 | 0x45b4b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x45b4b4 | if ((unique, 0x31500, 1)) goto (ram, 0x45b4e0, 1) |  | (ram, 0x45b4e0, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x45b4b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x45b4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x45b4bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x45b4bc | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x45b4bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 37 | 0x45b4c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x45b4c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x45b4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 40 | 0x45b4c4 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x45b4c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x45b4c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x45b4cc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 44 | 0x45b4d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x45b4d0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x45b4d0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x45b4d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x4, 8) | inferred |
| 48 | 0x45b4d4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 49 | 0x45b4d8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x45b4dc | if ((register, 0x105, 1)) goto (ram, 0x45b4bc, 1) |  | (ram, 0x45b4bc, 1), (register, 0x105, 1) | inferred |
| 51 | 0x45b4e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x45b428\n0x45b44c"]
    BB1["Block 1\n0x45b494\n0x45b498"]
    BB2["Block 2\n0x45b450\n0x45b460"]
    BB3["Block 3\n0x45b49c\n0x45b4a0"]
    BB4["Block 4\n0x45b464\n0x45b474"]
    BB5["Block 5\n0x45b4a4\n0x45b4a4"]
    BB6["Block 6\n0x45b478\n0x45b488"]
    BB7["Block 7\n0x45b48c\n0x45b490"]
    BB8["Block 8\n0x45b4a8\n0x45b4ac"]
    BB9["Block 9\n0x45b4b0\n0x45b4b4"]
    BB10["Block 10\n0x45b4b8\n0x45b4b8"]
    BB11["Block 11\n0x45b4bc\n0x45b4dc"]
    BB12["Block 12\n0x45b4e0\n0x45b4e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b428 | 0x45b44c | 0 | 2 |
| 1 | 0x45b494 | 0x45b498 | 1 | 1 |
| 2 | 0x45b450 | 0x45b460 | 1 | 2 |
| 3 | 0x45b49c | 0x45b4a0 | 1 | 1 |
| 4 | 0x45b464 | 0x45b474 | 1 | 2 |
| 5 | 0x45b4a4 | 0x45b4a4 | 1 | 1 |
| 6 | 0x45b478 | 0x45b488 | 1 | 2 |
| 7 | 0x45b48c | 0x45b490 | 1 | 1 |
| 8 | 0x45b4a8 | 0x45b4ac | 4 | 1 |
| 9 | 0x45b4b0 | 0x45b4b4 | 2 | 2 |
| 10 | 0x45b4b8 | 0x45b4b8 | 1 | 1 |
| 11 | 0x45b4bc | 0x45b4dc | 2 | 2 |
| 12 | 0x45b4e0 | 0x45b4e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x45b428\n0x45b44f"]
    BB1["Block 1\n0x45b450\n0x45b463"]
    BB2["Block 2\n0x45b464\n0x45b477"]
    BB3["Block 3\n0x45b478\n0x45b48b"]
    BB4["Block 4\n0x45b48c\n0x45b493"]
    BB5["Block 5\n0x45b494\n0x45b49b"]
    BB6["Block 6\n0x45b49c\n0x45b4a3"]
    BB7["Block 7\n0x45b4a4\n0x45b4a7"]
    BB8["Block 8\n0x45b4a8\n0x45b4af"]
    BB9["Block 9\n0x45b4b0\n0x45b4b7"]
    BB10["Block 10\n0x45b4b8\n0x45b4bb"]
    BB11["Block 11\n0x45b4bc\n0x45b4df"]
    BB12["Block 12\n0x45b4e0\n0x45b4eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b428 | 0x45b44f | 10 |
| 1 | 0x45b450 | 0x45b463 | 5 |
| 2 | 0x45b464 | 0x45b477 | 5 |
| 3 | 0x45b478 | 0x45b48b | 5 |
| 4 | 0x45b48c | 0x45b493 | 2 |
| 5 | 0x45b494 | 0x45b49b | 2 |
| 6 | 0x45b49c | 0x45b4a3 | 2 |
| 7 | 0x45b4a4 | 0x45b4a7 | 1 |
| 8 | 0x45b4a8 | 0x45b4af | 2 |
| 9 | 0x45b4b0 | 0x45b4b7 | 2 |
| 10 | 0x45b4b8 | 0x45b4bb | 1 |
| 11 | 0x45b4bc | 0x45b4df | 9 |
| 12 | 0x45b4e0 | 0x45b4eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screen | SelectScreen * |
| parameter | data | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnRestoreDefaults["OnRestoreDefaults"]
    OnRestoreDefaults_caller["OnRestoreDefaults"]
    OnRestoreDefaults_caller --> OnRestoreDefaults
    strcmp_callee["strcmp"]
    OnRestoreDefaults -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    OnRestoreDefaults -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    OnRestoreDefaults -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    OnRestoreDefaults -->|"call"| strcmp_callee
    AddMenuStat_callee["AddMenuStat"]
    OnRestoreDefaults -->|"call"| AddMenuStat_callee
    None_callee[""]
    OnRestoreDefaults --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnRestoreDefaults` | `SelectScreen` | `0x32cca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x45b448` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x45b45c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x45b470` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x45b484` | No | Yes | strcmp |
| `AddMenuStat` | `—` | `0x329c10` | `0x45b4ac` | No | Yes | AddMenuStat |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45b4cc` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947700` | — | — | DATA | No | Yes |
| `0x950620` | — | — | DATA | No | Yes |
| `0x32ccac` | SelectScreen::OnRestoreDefaults | SelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eb08` | — | — | INDIRECTION | No | Yes |
| `0x8a7fa0` | — | — | DATA | No | Yes |
| `0x4634d8` | GameScreen::GameScreen | GameScreen | DATA | No | Yes |
| `0x463720` | DisplayScreen::DisplayScreen | DisplayScreen | DATA | No | Yes |
| `0x45b0fc` | ControlsScreen::ControlsScreen | ControlsScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SelectScreen::OnRestoreDefaults | SelectScreen | WRITE | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
