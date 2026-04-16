# Function: `PlayCarHorn`

> **Qualified Name:** `CBike::PlayCarHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x788110` |
| **Signature** | `void PlayCarHorn(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x788110` .. `0x7881ef` |

## Function Metadata

**Comment:**

Bike.cpp:5180
DWARF DIE: 10f6f3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayCarHorn(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x788110
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void PlayCarHorn(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: uint | uint
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CBike * | CBike
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5180
   DWARF DIE: 10f6f3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayCarHorn(CBike * this) */

void __thiscall CBike::PlayCarHorn(CBike *this)

{
  uint uVar1;
  UInt8 UVar2;
  UInt16 UVar3;
  uint uVar4;
  CPed *this_00;
  
                    /* Unresolved local var: UInt32 r@[???] */
  UVar3 = (this->super_CVehicle).CarAlarmState;
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
  if ((((UVar3 == 0) || (UVar3 == 0xffff)) ||
      (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28)) &&
     ((this->super_CVehicle).m_cHorn == 0)) {
    UVar2 = (this->super_CVehicle).m_NoHornCount;
    if (UVar2 == '\0') {
      uVar4 = rand();
      uVar4 = (uVar4 & 0x7f) + 0x96;
      uVar1 = uVar4 & 7;
      (this->super_CVehicle).m_NoHornCount = (UInt8)uVar4;
      if (1 < uVar1) {
        this_00 = (this->super_CVehicle).pDriver;
        if (3 < uVar1) {
          if (this_00 == (CPed *)0x0) {
            return;
          }
          CPed::Say(this_00,0x16,0,1.0,'\0','\0','\0');
          return;
        }
        if ((this_00 != (CPed *)0x0) && (((this->super_CVehicle).AutoPilot.field_0x4b & 1) != 0)) {
          CPed::Say(this_00,0x16,0,1.0,'\0','\0','\0');
        }
      }
      (this->super_CVehicle).m_cHorn = 0x2d;
    }
    else {
      (this->super_CVehicle).m_NoHornCount = UVar2 + 0xff;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x788120` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x788120` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x788120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003f, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x788124` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x788124` | **CBRANCH** | `` | `(ram, 0x788144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x78812c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 6 | `0x788130` | **CBRANCH** | `` | `(ram, 0x788144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x788134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x788134` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x788134` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x788134` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x788134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x788138` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000148, 1), (const, 0xf8, 1)` | Bitwise AND |
| 13 | `0x788138` | **CAST** | `(unique, 0x10000148, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x78813c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 15 | `0x788140` | **CBRANCH** | `` | `(ram, 0x788184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x788144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x788144` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x788144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x788148` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x788148` | **CBRANCH** | `` | `(ram, 0x788184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x78814c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x78814c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78814c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x6a9, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x788150` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x788150` | **CBRANCH** | `` | `(ram, 0x788160, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x788154` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 27 | `0x788158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x788158` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x788158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x6a9, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78815c` | **BRANCH** | `` | `(ram, 0x788184, 1)` | Unconditional jump to target address |
| 31 | `0x788160` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 32 | `0x788164` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 33 | `0x788168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x96, 4)` | Integer addition |
| 34 | `0x78816c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 35 | `0x788174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 36 | `0x788174` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x788174` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x788174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x6a9, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x788178` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 40 | `0x788178` | **CBRANCH** | `` | `(ram, 0x788190, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x788180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4)` | Store value to memory address |
| 42 | `0x788180` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x788180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78818c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x78818c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x788190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x788190` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x788190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x788198` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 50 | `0x788198` | **CBRANCH** | `` | `(ram, 0x7881c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x78819c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x78819c` | **CBRANCH** | `` | `(ram, 0x78817c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7881a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x7881a0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7881a0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000bf, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7881a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000118, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7881a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x7881a4` | **CBRANCH** | `` | `(ram, 0x78817c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7881a4` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x7881c0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x16, 2), (const, ...` | Direct function call |
| 61 | `0x7881c4` | **BRANCH** | `` | `(ram, 0x78817c, 1)` | Unconditional jump to target address |
| 62 | `0x7881c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x7881c8` | **CBRANCH** | `` | `(ram, 0x788184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7881ec` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x16, 2), (const, ...` | Direct function call |
| 65 | `0x7881ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 86 | 234 | 148 |
| uVar4 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |
| UVar3 | (unique, 0x4a500, 2) | ? | — | 18 | 29 | 11 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 58 | 62 | 4 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 90 | 124 | 34 |
| this | (register, 0x4000, 8) | ? | — | 459 | 475 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 112 | 178 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x788110 | — |
| block_1 | BlockNode | B1 | 0x788128 | — |
| block_2 | BlockNode | B2 | 0x788134 | — |
| block_3 | BlockNode | B3 | 0x788144 | — |
| block_4 | BlockNode | B4 | 0x78814c | — |
| block_5 | BlockNode | B5 | 0x788160 | — |
| block_6 | BlockNode | B6 | 0x788190 | — |
| block_7 | BlockNode | B7 | 0x7881c8 | — |
| block_8 | BlockNode | B8 | 0x7881cc | — |
| block_9 | BlockNode | B9 | 0x788184 | — |
| block_10 | BlockNode | B10 | 0x78819c | — |
| block_11 | BlockNode | B11 | 0x7881a0 | — |
| block_12 | BlockNode | B12 | 0x7881a8 | — |
| block_13 | BlockNode | B13 | 0x78817c | — |
| block_14 | BlockNode | B14 | 0x788154 | — |
| block_15 | BlockNode | B15 | 0x788184 | — |
| stmt_0 | StmtNode | load | 0x788120 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x788120 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x788120 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003f, 8), (const, 0x59c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x788124 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x788124 | 4 |
| expr_9 | ExprNode | None (ram, 0x788144, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x78812c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x788130 | 6 |
| expr_13 | ExprNode | None (ram, 0x788144, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x788134 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x788134 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x788134 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x788134 | 10 |
| expr_21 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x788134 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x5a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x788138 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000148, 1), (const, 0xf8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x788138 | 13 |
| expr_27 | ExprNode | (unique, 0x10000148, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x78813c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x788140 | 15 |
| expr_31 | ExprNode | None (ram, 0x788184, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x788144 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x788144 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x788144 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x6a4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x788148 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x788148 | 20 |
| expr_41 | ExprNode | None (ram, 0x788184, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x78814c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78814c | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78814c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x6a9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x788150 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x788150 | 25 |
| expr_51 | ExprNode | None (ram, 0x788160, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x788154 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | store | 0x788158 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x788158 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x788158 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x6a9, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x78815c | 30 |
| expr_61 | ExprNode | None (ram, 0x788184, 1) | — | — |
| stmt_62 | StmtNode | call | 0x788160 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x788164 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x788168 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x96, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78816c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | store | 0x788174 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x788174 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x788174 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x788174 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x6a9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x788178 | 39 |
| expr_79 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x788178 | 40 |
| expr_81 | ExprNode | None (ram, 0x788190, 1), (unique, 0x1d00, 1) | — | — |
| stmt_82 | StmtNode | store | 0x788180 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x788180 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x788180 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x6a4, 8) | — | — |
| stmt_88 | StmtNode | return | 0x78818c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x78818c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x788190 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x788190 | 47 |
| expr_95 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x788190 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x5a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x788198 | 49 |
| expr_99 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x788198 | 50 |
| expr_101 | ExprNode | None (ram, 0x7881c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x78819c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x78819c | 52 |
| expr_105 | ExprNode | None (ram, 0x78817c, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7881a0 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7881a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7881a0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000bf, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7881a0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000118, 8), (const, 0x4b, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7881a4 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x7881a4 | 58 |
| expr_117 | ExprNode | None (ram, 0x78817c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7881a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | call | 0x7881c0 | 60 |
| expr_121 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x16, 2), (const, 0x0... | — | — |
| stmt_122 | StmtNode | branch | 0x7881c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x78817c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7881c8 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7881c8 | 63 |
| expr_127 | ExprNode | None (ram, 0x788184, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7881ec | 64 |
| expr_129 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x16, 2), (const, 0x0... | — | — |
| stmt_130 | StmtNode | return | 0x7881ec | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x788120 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x788120 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x788120 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003f, 8), (const, 0x59c, 8) | inferred |
| 3 | 0x788124 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 4 | 0x788124 | if ((unique, 0x31500, 1)) goto (ram, 0x788144, 1) |  | (ram, 0x788144, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x78812c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 6 | 0x788130 | if ((register, 0x108, 1)) goto (ram, 0x788144, 1) |  | (ram, 0x788144, 1), (register, 0x108, 1) | inferred |
| 7 | 0x788134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x788134 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x788134 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x788134 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x788134 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x5a, 8) | inferred |
| 12 | 0x788138 | (unique, 0x24300, 1) = int_and((unique, 0x10000148, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000148, 1), (const, 0xf8, 1) | inferred |
| 13 | 0x788138 | (unique, 0x10000148, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000148, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x78813c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 15 | 0x788140 | if ((register, 0x108, 1)) goto (ram, 0x788184, 1) |  | (ram, 0x788184, 1), (register, 0x108, 1) | inferred |
| 16 | 0x788144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x788144 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x788144 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x6a4, 8) | inferred |
| 19 | 0x788148 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x788148 | if ((unique, 0x31300, 1)) goto (ram, 0x788184, 1) |  | (ram, 0x788184, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x78814c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x78814c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78814c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x6a9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x6a9, 8) | inferred |
| 24 | 0x788150 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x788150 | if ((unique, 0x31500, 1)) goto (ram, 0x788160, 1) |  | (ram, 0x788160, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x788154 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 27 | 0x788158 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x788158 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x788158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x6a9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x6a9, 8) | inferred |
| 30 | 0x78815c | branch((ram, 0x788184, 1)) |  | (ram, 0x788184, 1) | inferred |
| 31 | 0x788160 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 32 | 0x788164 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 33 | 0x788168 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x96, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x96, 4) | exact |
| 34 | 0x78816c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 35 | 0x788174 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 36 | 0x788174 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x788174 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x788174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x6a9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x6a9, 8) | inferred |
| 39 | 0x788178 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 40 | 0x788178 | if ((unique, 0x1d00, 1)) goto (ram, 0x788190, 1) |  | (ram, 0x788190, 1), (unique, 0x1d00, 1) | inferred |
| 41 | 0x788180 | *((unique, 0xc000, 8)) = (const, 0x2d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2d, 4) | exact |
| 42 | 0x788180 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x788180 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x6a4, 8) | inferred |
| 44 | 0x78818c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x78818c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x788190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x788190 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x788190 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x5a0, 8) | inferred |
| 49 | 0x788198 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x24300, 4) | inferred |
| 50 | 0x788198 | if ((unique, 0x1d00, 1)) goto (ram, 0x7881c8, 1) |  | (ram, 0x7881c8, 1), (unique, 0x1d00, 1) | inferred |
| 51 | 0x78819c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x78819c | if ((unique, 0x31600, 1)) goto (ram, 0x78817c, 1) |  | (ram, 0x78817c, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7881a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x7881a0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7881a0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x4c0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000bf, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x7881a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000118, 8), (const, 0x4b, 8) | inferred |
| 57 | 0x7881a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 58 | 0x7881a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x78817c, 1) |  | (ram, 0x78817c, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x7881a4 | (unique, 0x10000037, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 60 | 0x7881c0 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x16, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x16, 2), (const... | inferred |
| 61 | 0x7881c4 | branch((ram, 0x78817c, 1)) |  | (ram, 0x78817c, 1) | inferred |
| 62 | 0x7881c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7881c8 | if ((unique, 0x31600, 1)) goto (ram, 0x788184, 1) |  | (ram, 0x788184, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x7881ec | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x16, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x16, 2), (const... | inferred |
| 65 | 0x7881ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x788110\n0x788124"]
    BB1["Block 1\n0x788128\n0x788130"]
    BB2["Block 2\n0x788134\n0x788140"]
    BB3["Block 3\n0x788144\n0x788148"]
    BB4["Block 4\n0x78814c\n0x788150"]
    BB5["Block 5\n0x788160\n0x788178"]
    BB6["Block 6\n0x788190\n0x788198"]
    BB7["Block 7\n0x7881c8\n0x7881c8"]
    BB8["Block 8\n0x7881cc\n0x7881ec"]
    BB9["Block 9\n0x788184\n0x78818c"]
    BB10["Block 10\n0x78819c\n0x78819c"]
    BB11["Block 11\n0x7881a0\n0x7881a4"]
    BB12["Block 12\n0x7881a8\n0x7881c4"]
    BB13["Block 13\n0x78817c\n0x788180"]
    BB14["Block 14\n0x788154\n0x78815c"]
    BB15["Block 15\n0x788184\n0x78818c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x788110 | 0x788124 | 0 | 2 |
| 1 | 0x788128 | 0x788130 | 1 | 2 |
| 2 | 0x788134 | 0x788140 | 1 | 2 |
| 3 | 0x788144 | 0x788148 | 3 | 2 |
| 4 | 0x78814c | 0x788150 | 1 | 2 |
| 5 | 0x788160 | 0x788178 | 1 | 2 |
| 6 | 0x788190 | 0x788198 | 1 | 2 |
| 7 | 0x7881c8 | 0x7881c8 | 1 | 2 |
| 8 | 0x7881cc | 0x7881ec | 1 | 0 |
| 9 | 0x788184 | 0x78818c | 1 | 0 |
| 10 | 0x78819c | 0x78819c | 1 | 2 |
| 11 | 0x7881a0 | 0x7881a4 | 1 | 2 |
| 12 | 0x7881a8 | 0x7881c4 | 1 | 1 |
| 13 | 0x78817c | 0x788180 | 4 | 1 |
| 14 | 0x788154 | 0x78815c | 1 | 1 |
| 15 | 0x788184 | 0x78818c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x788110\n0x788127"]
    BB1["Block 1\n0x788128\n0x788133"]
    BB2["Block 2\n0x788134\n0x788143"]
    BB3["Block 3\n0x788144\n0x78814b"]
    BB4["Block 4\n0x78814c\n0x788153"]
    BB5["Block 5\n0x788154\n0x78815f"]
    BB6["Block 6\n0x788160\n0x78817b"]
    BB7["Block 7\n0x78817c\n0x788183"]
    BB8["Block 8\n0x788184\n0x78818f"]
    BB9["Block 9\n0x788190\n0x78819b"]
    BB10["Block 10\n0x78819c\n0x78819f"]
    BB11["Block 11\n0x7881a0\n0x7881a7"]
    BB12["Block 12\n0x7881a8\n0x7881c7"]
    BB13["Block 13\n0x7881c8\n0x7881cb"]
    BB14["Block 14\n0x7881cc\n0x7881ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x788110 | 0x788127 | 6 |
| 1 | 0x788128 | 0x788133 | 3 |
| 2 | 0x788134 | 0x788143 | 4 |
| 3 | 0x788144 | 0x78814b | 2 |
| 4 | 0x78814c | 0x788153 | 2 |
| 5 | 0x788154 | 0x78815f | 3 |
| 6 | 0x788160 | 0x78817b | 7 |
| 7 | 0x78817c | 0x788183 | 2 |
| 8 | 0x788184 | 0x78818f | 3 |
| 9 | 0x788190 | 0x78819b | 3 |
| 10 | 0x78819c | 0x78819f | 1 |
| 11 | 0x7881a0 | 0x7881a7 | 2 |
| 12 | 0x7881a8 | 0x7881c7 | 8 |
| 13 | 0x7881c8 | 0x7881cb | 1 |
| 14 | 0x7881cc | 0x7881ef | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 5 | 13 |
| 4 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayCarHorn["PlayCarHorn"]
    rand_callee["rand"]
    PlayCarHorn -->|"call"| rand_callee
    Say_callee["Say"]
    PlayCarHorn -->|"call"| Say_callee
    Say_callee["Say"]
    PlayCarHorn -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x788160` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x7881c0` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x7881ec` | No | Yes | Say |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d48` | — | — | INDIRECTION | No | Yes |
| `0x903d08` | — | — | DATA | No | Yes |
| `0x93bff8` | — | — | DATA | No | Yes |
| `0x93c228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBike::PlayCarHorn | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
