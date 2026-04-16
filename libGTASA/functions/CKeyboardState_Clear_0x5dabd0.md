# Function: `Clear`

> **Qualified Name:** `CKeyboardState::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dabd0` |
| **Signature** | `void Clear(CKeyboardState * this)` |
| **Return Type** | `void` |
| **Namespace** | `CKeyboardState` |
| **Class** | `CKeyboardState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5dabd0` .. `0x5dac27` |

## Function Metadata

**Comment:**

Pad.cpp:222
DWARF DIE: a0aff3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Clear(CKeyboardState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dabd0
 * Qualified namespace: CKeyboardState
 * Class / struct (namespace): CKeyboardState
 * Signature: void Clear(CKeyboardState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CKeyboardState * | CKeyboardState
 */

/* Pad.cpp:222
   DWARF DIE: a0aff3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Clear(CKeyboardState * this) */

void __thiscall CKeyboardState::Clear(CKeyboardState *this)

{
                    /* Unresolved local var: int16 i@[???] */
  memset(this,0,0x23c);
  this->kNUMPAD_FOUR = 0;
  this->kNUMPAD_FIVE = 0;
  this->kNUMPAD_SIX = 0;
  this->kNUMPAD_SEVEN = 0;
  this->kNUMPAD_DOT = 0;
  this->kNUMPAD_ONE = 0;
  this->kNUMPAD_TWO = 0;
  this->kNUMPAD_THREE = 0;
  this->kWINDOW_RIGHT_CLICK_KEY = 0;
  this->kLALT = 0;
  this->kRALT = 0;
  this->kLEFT_WINDOW_KEY = 0;
  this->kRIGHT_WINDOW_KEY = 0;
  this->kRSHIFT = 0;
  this->k98_SHIFT = 0;
  this->kLCTRL = 0;
  this->kRCTRL = 0;
  this->kTAB = 0;
  this->kCAPSLK = 0;
  this->kENTER = 0;
  this->kLSHIFT = 0;
  this->kNUMPAD_EIGHT = 0;
  this->kNUMPAD_NINE = 0;
  this->kNUMPAD_ZERO = 0;
  this->kBACKSP = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dabec` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 2)` | Store value to memory address |
| 2 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x246, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x24a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x23e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x242, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dac04` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x244, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x5dac04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x5dac08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x5dac08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5dac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 2)` | Store value to memory address |
| 20 | `0x5dac0c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x266, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dac0c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5dac0c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x26a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5dac0c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x26c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5dac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x5dac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x5dac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 2)` | Store value to memory address |
| 27 | `0x5dac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x5dac10` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x25e, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5dac10` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5dac10` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x262, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5dac10` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x264, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5dac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x5dac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x5dac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 2)` | Store value to memory address |
| 35 | `0x5dac14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x5dac14` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x256, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5dac14` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dac14` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x25a, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5dac14` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x25c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5dac14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x5dac14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x5dac14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x5dac18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x5dac18` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x24e, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dac18` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5dac18` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x252, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5dac18` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x254, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5dac18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x5dac18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 2)` | Store value to memory address |
| 50 | `0x5dac18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x5dac24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 170 | 139 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CKeyboardState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 26

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dabd0 | — |
| stmt_0 | StmtNode | call | 0x5dabec | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x23... | — | — |
| stmt_2 | StmtNode | store | 0x5dac04 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | store | 0x5dac04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dac04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x246, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dac04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dac04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x24a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dac04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5dac04 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | store | 0x5dac04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | store | 0x5dac04 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dac04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x23e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dac04 | 11 |
| expr_23 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dac04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x242, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dac04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x244, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5dac04 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | store | 0x5dac04 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | store | 0x5dac04 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | store | 0x5dac08 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dac08 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x26e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5dac0c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dac0c | 20 |
| expr_41 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x266, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dac0c | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dac0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x26a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dac0c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x26c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5dac0c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | store | 0x5dac0c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | store | 0x5dac0c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | store | 0x5dac10 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dac10 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x25e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dac10 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dac10 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x262, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dac10 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x264, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5dac10 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | store | 0x5dac10 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | store | 0x5dac10 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | store | 0x5dac14 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dac14 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x256, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dac14 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dac14 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x25a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dac14 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x25c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5dac14 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | store | 0x5dac14 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | store | 0x5dac14 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | store | 0x5dac18 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dac18 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x24e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dac18 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dac18 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x252, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dac18 | 47 |
| expr_95 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x254, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5dac18 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | store | 0x5dac18 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | store | 0x5dac18 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | return | 0x5dac24 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dabec | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x23c, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 1 | 0x5dac04 | *((unique, 0x10000049, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 2) | exact |
| 2 | 0x5dac04 | *((unique, 0x10000069, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 2) | exact |
| 3 | 0x5dac04 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x246, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x246, 8) | inferred |
| 4 | 0x5dac04 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 5 | 0x5dac04 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x24a, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x24a, 8) | inferred |
| 6 | 0x5dac04 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 7 | 0x5dac04 | *((unique, 0x10000051, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 2) | exact |
| 8 | 0x5dac04 | *((unique, 0x10000059, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 2) | exact |
| 9 | 0x5dac04 | *((unique, 0x10000061, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 2) | exact |
| 10 | 0x5dac04 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x23e, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x23e, 8) | inferred |
| 11 | 0x5dac04 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 12 | 0x5dac04 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x242, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x242, 8) | inferred |
| 13 | 0x5dac04 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x244, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x244, 8) | inferred |
| 14 | 0x5dac04 | *((unique, 0x10000071, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 2) | exact |
| 15 | 0x5dac04 | *((unique, 0x10000079, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 2) | exact |
| 16 | 0x5dac04 | *((unique, 0x10000081, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 2) | exact |
| 17 | 0x5dac08 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 18 | 0x5dac08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x26e, 8) | inferred |
| 19 | 0x5dac0c | *((unique, 0x10000089, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 2) | exact |
| 20 | 0x5dac0c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x266, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x266, 8) | inferred |
| 21 | 0x5dac0c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 22 | 0x5dac0c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x26a, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x26a, 8) | inferred |
| 23 | 0x5dac0c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x26c, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x26c, 8) | inferred |
| 24 | 0x5dac0c | *((unique, 0x10000091, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 2) | exact |
| 25 | 0x5dac0c | *((unique, 0x10000099, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 2) | exact |
| 26 | 0x5dac0c | *((unique, 0x100000a1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 2) | exact |
| 27 | 0x5dac10 | *((unique, 0x100000a9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 2) | exact |
| 28 | 0x5dac10 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x25e, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x25e, 8) | inferred |
| 29 | 0x5dac10 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 30 | 0x5dac10 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x262, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x262, 8) | inferred |
| 31 | 0x5dac10 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x264, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x264, 8) | inferred |
| 32 | 0x5dac10 | *((unique, 0x100000b1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 2) | exact |
| 33 | 0x5dac10 | *((unique, 0x100000b9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 2) | exact |
| 34 | 0x5dac10 | *((unique, 0x100000c1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 2) | exact |
| 35 | 0x5dac14 | *((unique, 0x100000c9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 2) | exact |
| 36 | 0x5dac14 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x256, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x256, 8) | inferred |
| 37 | 0x5dac14 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 38 | 0x5dac14 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x25a, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x25a, 8) | inferred |
| 39 | 0x5dac14 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x25c, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x25c, 8) | inferred |
| 40 | 0x5dac14 | *((unique, 0x100000d1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 2) | exact |
| 41 | 0x5dac14 | *((unique, 0x100000d9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 2) | exact |
| 42 | 0x5dac14 | *((unique, 0x100000e1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 2) | exact |
| 43 | 0x5dac18 | *((unique, 0x100000e9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 2) | exact |
| 44 | 0x5dac18 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x24e, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x24e, 8) | inferred |
| 45 | 0x5dac18 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 46 | 0x5dac18 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x252, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x252, 8) | inferred |
| 47 | 0x5dac18 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x254, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x254, 8) | inferred |
| 48 | 0x5dac18 | *((unique, 0x100000f1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 2) | exact |
| 49 | 0x5dac18 | *((unique, 0x100000f9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 2) | exact |
| 50 | 0x5dac18 | *((unique, 0x10000101, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 2) | exact |
| 51 | 0x5dac24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dabd0\n0x5dac24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dabd0 | 0x5dac24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dabd0\n0x5dac27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dabd0 | 0x5dac27 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CKeyboardState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    memset_callee["memset"]
    Clear -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5dabec` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8789c8` | — | — | INDIRECTION | No | Yes |
| `0x8d0828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CKeyboardState::Clear | CKeyboardState | WRITE | Yes | Yes |

## Class Context: `CKeyboardState`

```mermaid
classDiagram
    class CKeyboardState {
        int16[12] kFunc
        int16[256] kAscii
        int16 kESC
        int16 kINS
        int16 kDEL
        Clear()
    }
    note "No inheritance relations found"
```

