# Function: `CloseHideOutGaragesBeforeSave`

> **Qualified Name:** `CGarages::CloseHideOutGaragesBeforeSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da4c8` |
| **Signature** | `void CloseHideOutGaragesBeforeSave(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4da4c8` .. `0x4da57f` |

## Function Metadata

**Comment:**

garages.cpp:5278
DWARF DIE: 589c62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da4c8
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void CloseHideOutGaragesBeforeSave(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreAndRemoveCarsForThisHideOut @ 0x4d83f4 | CGarage
 * CALLEE: RemoveCarsBlockingDoorNotInside @ 0x4d8298 | CGarage
 * TYPE: long | long
 * TYPE: CGarage * | CGarage
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5278
   DWARF DIE: 589c62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::CloseHideOutGaragesBeforeSave(void)

{
  byte bVar1;
  long lVar2;
  CGarage *this;
  long lVar3;
  
                    /* Unresolved local var: Int32 Index@[???] */
  this = aGarages;
  lVar3 = 0x32;
  do {
    bVar1 = this->Type;
    if (((bVar1 < 0x2e) && ((1L << ((ulong)bVar1 & 0x3f) & 0x2781ff070000U) != 0)) &&
       (this->State != '\0')) {
                    /* Begin: inline Int32 FindSafeHouseIndexForGarageType(Int32 GarageType) */
      this->State = '\0';
      if (bVar1 - 0x11 < 0x1d) {
        lVar2 = *(long *)(&DAT_00840990 + (long)(char)(bVar1 - 0x11) * 8);
      }
      else {
        lVar2 = 0;
      }
      CGarage::StoreAndRemoveCarsForThisHideOut(this,aCarsInSafeHouse[lVar2],4);
      CGarage::RemoveCarsBlockingDoorNotInside(this);
      this->Openness = 0.0;
    }
    lVar3 = lVar3 + -1;
    this = this + 1;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da4e4` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4da4f4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 2 | `0x4da504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4da504` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4da504` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4da504` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4da504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4da50c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Unsigned integer less-than (<) |
| 8 | `0x4da50c` | **CBRANCH** | `` | `(ram, 0x4da560, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4da510` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 10 | `0x4da510` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 11 | `0x4da514` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2781ff070000, 8)` | Bitwise AND |
| 12 | `0x4da518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4da518` | **CBRANCH** | `` | `(ram, 0x4da560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4da51c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x4da51c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4da520` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x4da520` | **CBRANCH** | `` | `(ram, 0x4da560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4da524` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x11, 4)` | Integer subtraction |
| 19 | `0x4da524` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4da52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x4da52c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4da530` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 23 | `0x4da530` | **CBRANCH** | `` | `(ram, 0x4da540, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4da534` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7bb00, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4da534` | **SUBPIECE** | `(unique, 0x7bb00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4da538` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 27 | `0x4da538` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4da538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 29 | `0x4da538` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x840990, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4da538` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 31 | `0x4da53c` | **BRANCH** | `` | `(ram, 0x4da544, 1)` | Unconditional jump to target address |
| 32 | `0x4da540` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x4da544` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4da544` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4da544` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4da544` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4da550` | **CALL** | `` | `(ram, 0x4d83f4, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 38 | `0x4da558` | **CALL** | `` | `(ram, 0x4d8298, 8), (register, 0x4098, 8)` | Direct function call |
| 39 | `0x4da55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x4da55c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4da560` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 42 | `0x4da564` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4da568` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4da568` | **CBRANCH** | `` | `(ram, 0x4da504, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4da57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | ? | — | 121 | 280 | 159 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 39 | 280 | 241 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 121 | 280 | 159 |
| this | (unique, 0x23700, 8) | ? | — | 279 | 330 | 51 |
| this | (register, 0x4098, 8) | ? | — | 114 | 330 | 216 |
| this | (register, 0x4098, 8) | ? | — | 34 | 279 | 245 |
| lVar2 | (register, 0x4040, 8) | ? | — | 272 | 328 | 56 |
| lVar2 | (register, 0x4040, 8) | ? | — | 101 | 272 | 171 |
| lVar2 | (register, 0x4040, 8) | ? | — | 158 | 272 | 114 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 51 | 264 | 213 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x4da504 | INT_ADD@0x4da560 |
| this | (register, 0x4098, 8) | 0x4da504 | PTRSUB@0x4da504, PTRSUB@0x4da51c, PTRSUB@0x4da52c, CALL@0x4da550, CALL@0x4da558, PTRSUB... |
| lVar2 | (register, 0x4040, 8) | 0x4da544 | PTRADD@0x4da544 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da4c8 | — |
| block_1 | BlockNode | B1 | 0x4da504 | — |
| block_2 | BlockNode | B2 | 0x4da510 | — |
| block_3 | BlockNode | B3 | 0x4da51c | — |
| block_4 | BlockNode | B4 | 0x4da524 | — |
| block_5 | BlockNode | B5 | 0x4da540 | — |
| block_6 | BlockNode | B6 | 0x4da534 | — |
| block_7 | BlockNode | B7 | 0x4da544 | — |
| block_8 | BlockNode | B8 | 0x4da560 | — |
| block_9 | BlockNode | B9 | 0x4da56c | — |
| stmt_0 | StmtNode | assignment | 0x4da4e4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da4f4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x32, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4da504 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da504 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4da504 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4da504 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da504 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da50c | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4da50c | 8 |
| expr_17 | ExprNode | None (ram, 0x4da560, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da510 | 9 |
| expr_19 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da510 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da514 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2781ff070000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da518 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4da518 | 13 |
| expr_27 | ExprNode | None (ram, 0x4da560, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4da51c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da51c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x51, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da520 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4da520 | 17 |
| expr_35 | ExprNode | None (ram, 0x4da560, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da524 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x11, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da524 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | store | 0x4da52c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4da52c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x51, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4da530 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x1d, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4da530 | 23 |
| expr_47 | ExprNode | None (ram, 0x4da540, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da534 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x7bb00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da534 | 25 |
| expr_51 | ExprNode | (unique, 0x7bb00, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da538 | 26 |
| expr_53 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4da538 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | load | 0x4da538 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da538 | 29 |
| expr_59 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x840990, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da538 | 30 |
| expr_61 | ExprNode | (unique, 0x10000069, 8) (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4da53c | 31 |
| expr_63 | ExprNode | None (ram, 0x4da544, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da540 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4da544 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da544 | 34 |
| expr_69 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da544 | 35 |
| expr_71 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4da544 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4da550 | 37 |
| expr_75 | ExprNode | None (ram, 0x4d83f4, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_76 | StmtNode | call | 0x4da558 | 38 |
| expr_77 | ExprNode | None (ram, 0x4d8298, 8), (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4da55c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da55c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da560 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da564 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xf4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da568 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4da568 | 44 |
| expr_89 | ExprNode | None (ram, 0x4da504, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | return | 0x4da57c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da4e4 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 1 | 0x4da4f4 | (register, 0x40a0, 8) = copy((const, 0x32, 8)) | (register, 0x40a0, 8) | (const, 0x32, 8) | inferred |
| 2 | 0x4da504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4da504 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x4da504 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4da504 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x4da504 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 7 | 0x4da50c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x2e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 8 | 0x4da50c | if ((unique, 0x1d00, 1)) goto (ram, 0x4da560, 1) |  | (ram, 0x4da560, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x4da510 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 10 | 0x4da510 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 11 | 0x4da514 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x2781ff070000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2781ff070000, 8) | inferred |
| 12 | 0x4da518 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4da518 | if ((unique, 0x31600, 1)) goto (ram, 0x4da560, 1) |  | (ram, 0x4da560, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x4da51c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x4da51c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x51, 8) | inferred |
| 16 | 0x4da520 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4da520 | if ((unique, 0x31500, 1)) goto (ram, 0x4da560, 1) |  | (ram, 0x4da560, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4da524 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x11, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x11, 4) | exact |
| 19 | 0x4da524 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x4da52c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x4da52c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x51, 8) | inferred |
| 22 | 0x4da530 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1d, 4) | inferred |
| 23 | 0x4da530 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da540, 1) |  | (ram, 0x4da540, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x4da534 | (register, 0x4040, 8) = int_sext((unique, 0x7bb00, 1)) | (register, 0x4040, 8) | (unique, 0x7bb00, 1) | inferred |
| 25 | 0x4da534 | (unique, 0x7bb00, 1) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x7bb00, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4da538 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4da538 | (unique, 0xe300, 8) = ptradd((unique, 0x10000029, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4da538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 29 | 0x4da538 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x840990, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x840990, 8) | inferred |
| 30 | 0x4da538 | (unique, 0x10000069, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000069, 8) | (unique, 0xe300, 8) | inferred |
| 31 | 0x4da53c | branch((ram, 0x4da544, 1)) |  | (ram, 0x4da544, 1) | inferred |
| 32 | 0x4da540 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x4da544 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x4da544 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 35 | 0x4da544 | (unique, 0x10000071, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 36 | 0x4da544 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x10000071, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4da550 | (ram, 0x4d83f4, 8)((register, 0x4098, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x4d83f4, 8), (register, 0x4098, 8), (unique, 0x24100, 8), (c... | inferred |
| 38 | 0x4da558 | (ram, 0x4d8298, 8)((register, 0x4098, 8)) |  | (ram, 0x4d8298, 8), (register, 0x4098, 8) | inferred |
| 39 | 0x4da55c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x4da55c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 41 | 0x4da560 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 42 | 0x4da564 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xf4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xf4, 8) | inferred |
| 43 | 0x4da568 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4da568 | if ((unique, 0x31400, 1)) goto (ram, 0x4da504, 1) |  | (ram, 0x4da504, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x4da57c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4da4c8\n0x4da500"]
    BB1["Block 1\n0x4da504\n0x4da50c"]
    BB2["Block 2\n0x4da510\n0x4da518"]
    BB3["Block 3\n0x4da51c\n0x4da520"]
    BB4["Block 4\n0x4da524\n0x4da530"]
    BB5["Block 5\n0x4da540\n0x4da540"]
    BB6["Block 6\n0x4da534\n0x4da53c"]
    BB7["Block 7\n0x4da544\n0x4da55c"]
    BB8["Block 8\n0x4da560\n0x4da568"]
    BB9["Block 9\n0x4da56c\n0x4da57c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da4c8 | 0x4da500 | 0 | 1 |
| 1 | 0x4da504 | 0x4da50c | 2 | 2 |
| 2 | 0x4da510 | 0x4da518 | 1 | 2 |
| 3 | 0x4da51c | 0x4da520 | 1 | 2 |
| 4 | 0x4da524 | 0x4da530 | 1 | 2 |
| 5 | 0x4da540 | 0x4da540 | 1 | 1 |
| 6 | 0x4da534 | 0x4da53c | 1 | 1 |
| 7 | 0x4da544 | 0x4da55c | 2 | 1 |
| 8 | 0x4da560 | 0x4da568 | 4 | 2 |
| 9 | 0x4da56c | 0x4da57c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4da4c8\n0x4da503"]
    BB1["Block 1\n0x4da504\n0x4da50f"]
    BB2["Block 2\n0x4da510\n0x4da51b"]
    BB3["Block 3\n0x4da51c\n0x4da523"]
    BB4["Block 4\n0x4da524\n0x4da533"]
    BB5["Block 5\n0x4da534\n0x4da53f"]
    BB6["Block 6\n0x4da540\n0x4da543"]
    BB7["Block 7\n0x4da544\n0x4da55f"]
    BB8["Block 8\n0x4da560\n0x4da56b"]
    BB9["Block 9\n0x4da56c\n0x4da57f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da4c8 | 0x4da503 | 15 |
| 1 | 0x4da504 | 0x4da50f | 3 |
| 2 | 0x4da510 | 0x4da51b | 3 |
| 3 | 0x4da51c | 0x4da523 | 2 |
| 4 | 0x4da524 | 0x4da533 | 4 |
| 5 | 0x4da534 | 0x4da53f | 3 |
| 6 | 0x4da540 | 0x4da543 | 1 |
| 7 | 0x4da544 | 0x4da55f | 7 |
| 8 | 0x4da560 | 0x4da56b | 3 |
| 9 | 0x4da56c | 0x4da57f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4d83f4, 8) |
| call_arg | callee: (ram, 0x4d8298, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CloseHideOutGaragesBeforeSave["CloseHideOutGaragesBeforeSave"]
    CloseHideOutGaragesBeforeSave_caller["CloseHideOutGaragesBeforeSave"]
    CloseHideOutGaragesBeforeSave_caller --> CloseHideOutGaragesBeforeSave
    StoreAndRemoveCarsForThisHideOut_callee["StoreAndRemoveCarsForThisHideOut"]
    CloseHideOutGaragesBeforeSave -->|"call"| StoreAndRemoveCarsForThisHideOut_callee
    RemoveCarsBlockingDoorNotInside_callee["RemoveCarsBlockingDoorNotInside"]
    CloseHideOutGaragesBeforeSave -->|"call"| RemoveCarsBlockingDoorNotInside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreAndRemoveCarsForThisHideOut` | `CGarage` | `0x4d83f4` | `0x4da550` | No | No |  |
| `RemoveCarsBlockingDoorNotInside` | `CGarage` | `0x4d8298` | `0x4da558` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eca0` | — | — | DATA | No | Yes |
| `0x31b7ec` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x8720d8` | — | — | INDIRECTION | No | Yes |
| `0x8b63d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGarages::CloseHideOutGaragesBeforeSave | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

