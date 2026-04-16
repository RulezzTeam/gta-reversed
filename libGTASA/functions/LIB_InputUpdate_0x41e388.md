# Function: `LIB_InputUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e388` |
| **Signature** | `void LIB_InputUpdate(int fromApp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x41e388` .. `0x41e4ab` |

## Function Metadata

**Comment:**

LIBInput.cpp:191
DWARF DIE: 23a56e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e388
 * Signature: void LIB_InputUpdate(int fromApp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x327240 | ButtonContainer<3>
 * CALLEE: Update @ 0x330590 | ButtonContainer<100>
 * CALLEE: Update @ 0x32bcb0 | ButtonContainer<16>
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* LIBInput.cpp:191
   DWARF DIE: 23a56e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LIB_InputUpdate(int fromApp)

{
  bool clearInput;
  
                    /* Unresolved local var: bool clear@[???] */
  clearInput = clearInputNextUpdate;
  if ((fromApp == 0) && (inputUpdateFromApp)) {
    return;
  }
  inputUpdateFromApp = fromApp != 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???] */
  testIndex = 0;
  ButtonContainer<3>::Update(pointers,clearInputNextUpdate);
  testIndex = 1;
  ButtonContainer<3>::Update(pointers + 1,clearInput);
  testIndex = 2;
  ButtonContainer<3>::Update(pointers + 2,clearInput);
  testIndex = 3;
  ButtonContainer<3>::Update(pointers + 3,clearInput);
  resetPointer = true;
  testIndex = -1;
  if ((clearInputNextUpdate != false) && (clearInput)) {
    clearInputNextUpdate = false;
  }
  ButtonContainer<100>::Update(&keys,false);
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???] */
  ButtonContainer<16>::Update(gamepads,false);
  ButtonContainer<16>::Update(gamepads + 1,false);
  ButtonContainer<16>::Update(gamepads + 2,false);
  ButtonContainer<16>::Update(gamepads + 3,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e388` | **COPY** | `(unique, 0x10000105, 1)` | `(ram, 0x9b6091, 1)` | Direct copy/assignment of a value |
| 1 | `0x41e390` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x41e390` | **CBRANCH** | `` | `(ram, 0x41e3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41e398` | **CBRANCH** | `` | `(ram, 0x41e3a0, 1), (ram, 0x9b6090, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41e39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x41e39c` | **COPY** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4)` | Direct copy/assignment of a value |
| 6 | `0x41e39c` | **COPY** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1)` | Direct copy/assignment of a value |
| 7 | `0x41e39c` | **COPY** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1)` | Direct copy/assignment of a value |
| 8 | `0x41e39c` | **COPY** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1)` | Direct copy/assignment of a value |
| 9 | `0x41e3bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x41e3dc` | **COPY** | `(ram, 0x95dc80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x41e3f0` | **CALL** | `` | `(ram, 0x327240, 8), (unique, 0x1000005d, 8), (ram, 0x9b6091, 1)` | Direct function call |
| 12 | `0x41e3f0` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41e3f0` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41e3f0` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(register, 0x108, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41e3f0` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41e3f0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x41e400` | **COPY** | `(ram, 0x95dc80, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x41e404` | **CALL** | `` | `(ram, 0x327240, 8), (unique, 0x1000006d, 8), (unique, 0x10000105, 1)` | Direct function call |
| 19 | `0x41e404` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41e404` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41e404` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41e404` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41e404` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x41e404` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x41e414` | **COPY** | `(ram, 0x95dc80, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 26 | `0x41e418` | **CALL** | `` | `(ram, 0x327240, 8), (unique, 0x1000007d, 8), (unique, 0x10000105, 1)` | Direct function call |
| 27 | `0x41e418` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41e418` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41e418` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41e418` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41e418` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x41e418` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x41e428` | **COPY** | `(ram, 0x95dc80, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 34 | `0x41e42c` | **CALL** | `` | `(ram, 0x327240, 8), (unique, 0x1000008d, 8), (unique, 0x10000105, 1)` | Direct function call |
| 35 | `0x41e42c` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41e42c` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41e42c` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41e42c` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41e42c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x41e42c` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x41e43c` | **COPY** | `(ram, 0x9b4eb9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x41e444` | **COPY** | `(ram, 0x95dc80, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 43 | `0x41e448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b6091, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x41e448` | **CBRANCH** | `` | `(ram, 0x41e454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x41e44c` | **CBRANCH** | `` | `(ram, 0x41e454, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x41e450` | **COPY** | `(ram, 0x9b6091, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x41e454` | **MULTIEQUAL** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (ram, 0x9b6091, 1), (ram, 0x9b6091, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41e460` | **CALL** | `` | `(ram, 0x330590, 8), (unique, 0x10000095, 8), (const, 0x0, 1)` | Direct function call |
| 49 | `0x41e460` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41e460` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41e460` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x41e460` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41e460` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x9b5208, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x41e474` | **CALL** | `` | `(ram, 0x32bcb0, 8), (unique, 0x1000009d, 8), (const, 0x0, 1)` | Direct function call |
| 55 | `0x41e474` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41e474` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41e474` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41e474` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41e474` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x41e480` | **CALL** | `` | `(ram, 0x32bcb0, 8), (unique, 0x100000ad, 8), (const, 0x0, 1)` | Direct function call |
| 61 | `0x41e480` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41e480` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41e480` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41e480` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41e480` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x41e480` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x41e48c` | **CALL** | `` | `(ram, 0x32bcb0, 8), (unique, 0x100000bd, 8), (const, 0x0, 1)` | Direct function call |
| 68 | `0x41e48c` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41e48c` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41e48c` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41e48c` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41e48c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x41e48c` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x41e4a8` | **CALL** | `` | `(ram, 0x32bcb0, 8), (unique, 0x100000cd, 8), (const, 0x0, 1)` | Direct function call |
| 75 | `0x41e4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x41e4a8` | **INDIRECT** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41e4a8` | **COPY** | `(ram, 0x95dc80, 4)` | `(ram, 0x95dc80, 4)` | Direct copy/assignment of a value |
| 78 | `0x41e4a8` | **INDIRECT** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41e4a8` | **COPY** | `(ram, 0x9b4eb9, 1)` | `(ram, 0x9b4eb9, 1)` | Direct copy/assignment of a value |
| 80 | `0x41e4a8` | **INDIRECT** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41e4a8` | **COPY** | `(ram, 0x9b6090, 1)` | `(ram, 0x9b6090, 1)` | Direct copy/assignment of a value |
| 82 | `0x41e4a8` | **INDIRECT** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41e4a8` | **COPY** | `(ram, 0x9b6091, 1)` | `(ram, 0x9b6091, 1)` | Direct copy/assignment of a value |
| 84 | `0x41e4a8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x9b5a70, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x41e4a8` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x188, 8)` | Pointer arithmetic with element-size scaling |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clearInput | (unique, 0x10000105, 1) | ? | — | 101 | 600 | 499 |
| fromApp | (register, 0x4000, 4) | ? | — | 3 | 51 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromApp | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e388 | — |
| block_1 | BlockNode | B1 | 0x41e394 | — |
| block_2 | BlockNode | B2 | 0x41e3a0 | — |
| block_3 | BlockNode | B3 | 0x41e44c | — |
| block_4 | BlockNode | B4 | 0x41e450 | — |
| block_5 | BlockNode | B5 | 0x41e454 | — |
| block_6 | BlockNode | B6 | 0x41e39c | — |
| stmt_0 | StmtNode | assignment | 0x41e388 | 0 |
| expr_1 | ExprNode | (unique, 0x10000105, 1) (ram, 0x9b6091, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x41e390 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x41e390 | 2 |
| expr_5 | ExprNode | None (ram, 0x41e3a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x41e398 | 3 |
| expr_7 | ExprNode | None (ram, 0x41e3a0, 1), (ram, 0x9b6090, 1) | — | — |
| stmt_8 | StmtNode | return | 0x41e39c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e39c | 5 |
| expr_11 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41e39c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x41e39c | 7 |
| expr_15 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x41e39c | 8 |
| expr_17 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x41e3bc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e3dc | 10 |
| expr_21 | ExprNode | (ram, 0x95dc80, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x41e3f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x327240, 8), (unique, 0x1000005d, 8), (ram, 0x9b6091, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e3f0 | 12 |
| expr_25 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0x58, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41e3f0 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0x58, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e3f0 | 14 |
| expr_29 | ExprNode | (ram, 0x9b6090, 1) (register, 0x108, 1), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e3f0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e3f0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41e400 | 17 |
| expr_35 | ExprNode | (ram, 0x95dc80, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | call | 0x41e404 | 18 |
| expr_37 | ExprNode | None (ram, 0x327240, 8), (unique, 0x1000006d, 8), (unique, 0x10000105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x41e404 | 19 |
| expr_39 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e404 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41e404 | 21 |
| expr_43 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0x65, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41e404 | 22 |
| expr_45 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0x65, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e404 | 23 |
| expr_47 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e404 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_50 | StmtNode | assignment | 0x41e414 | 25 |
| expr_51 | ExprNode | (ram, 0x95dc80, 4) (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | call | 0x41e418 | 26 |
| expr_53 | ExprNode | None (ram, 0x327240, 8), (unique, 0x1000007d, 8), (unique, 0x10000105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e418 | 27 |
| expr_55 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0x72, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e418 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0x72, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41e418 | 29 |
| expr_59 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0x72, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41e418 | 30 |
| expr_61 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0x72, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41e418 | 31 |
| expr_63 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e418 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x7... | — | — |
| stmt_66 | StmtNode | assignment | 0x41e428 | 33 |
| expr_67 | ExprNode | (ram, 0x95dc80, 4) (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | call | 0x41e42c | 34 |
| expr_69 | ExprNode | None (ram, 0x327240, 8), (unique, 0x1000008d, 8), (unique, 0x10000105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x41e42c | 35 |
| expr_71 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0x81, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41e42c | 36 |
| expr_73 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0x81, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41e42c | 37 |
| expr_75 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0x81, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41e42c | 38 |
| expr_77 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0x81, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41e42c | 39 |
| expr_79 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41e42c | 40 |
| expr_81 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x7... | — | — |
| stmt_82 | StmtNode | assignment | 0x41e43c | 41 |
| expr_83 | ExprNode | (ram, 0x9b4eb9, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x41e444 | 42 |
| expr_85 | ExprNode | (ram, 0x95dc80, 4) (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41e448 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b6091, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x41e448 | 44 |
| expr_89 | ExprNode | None (ram, 0x41e454, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x41e44c | 45 |
| expr_91 | ExprNode | None (ram, 0x41e454, 1), (unique, 0x10000105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x41e450 | 46 |
| expr_93 | ExprNode | (ram, 0x9b6091, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x41e454 | 47 |
| expr_95 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (ram, 0x9b6091, 1), (ram, 0x9b6091, 1) | — | — |
| stmt_96 | StmtNode | call | 0x41e460 | 48 |
| expr_97 | ExprNode | None (ram, 0x330590, 8), (unique, 0x10000095, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x41e460 | 49 |
| expr_99 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41e460 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41e460 | 51 |
| expr_103 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0x9c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41e460 | 52 |
| expr_105 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0x9c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41e460 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x9b5208, 8) | — | — |
| stmt_108 | StmtNode | call | 0x41e474 | 54 |
| expr_109 | ExprNode | None (ram, 0x32bcb0, 8), (unique, 0x1000009d, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x41e474 | 55 |
| expr_111 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0xa4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41e474 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0xa4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41e474 | 57 |
| expr_115 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0xa4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41e474 | 58 |
| expr_117 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0xa4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41e474 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x9b5a70, 8) | — | — |
| stmt_120 | StmtNode | call | 0x41e480 | 60 |
| expr_121 | ExprNode | None (ram, 0x32bcb0, 8), (unique, 0x100000ad, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x41e480 | 61 |
| expr_123 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0xaf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41e480 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0xaf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41e480 | 63 |
| expr_127 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0xaf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41e480 | 64 |
| expr_129 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0xaf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41e480 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x9b5a70, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41e480 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | call | 0x41e48c | 67 |
| expr_135 | ExprNode | None (ram, 0x32bcb0, 8), (unique, 0x100000bd, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x41e48c | 68 |
| expr_137 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0xba, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41e48c | 69 |
| expr_139 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0xba, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41e48c | 70 |
| expr_141 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0xba, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41e48c | 71 |
| expr_143 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0xba, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41e48c | 72 |
| expr_145 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x9b5a70, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41e48c | 73 |
| expr_147 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | call | 0x41e4a8 | 74 |
| expr_149 | ExprNode | None (ram, 0x32bcb0, 8), (unique, 0x100000cd, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | return | 0x41e4a8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41e4a8 | 76 |
| expr_153 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4), (const, 0xdd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41e4a8 | 77 |
| expr_155 | ExprNode | (ram, 0x95dc80, 4) (ram, 0x95dc80, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41e4a8 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1), (const, 0xdd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41e4a8 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4eb9, 1) (ram, 0x9b4eb9, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x41e4a8 | 80 |
| expr_161 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1), (const, 0xdd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41e4a8 | 81 |
| expr_163 | ExprNode | (ram, 0x9b6090, 1) (ram, 0x9b6090, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x41e4a8 | 82 |
| expr_165 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1), (const, 0xdd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41e4a8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b6091, 1) (ram, 0x9b6091, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x41e4a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x9b5a70, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41e4a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x1... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e388 | (unique, 0x10000105, 1) = copy((ram, 0x9b6091, 1)) | (unique, 0x10000105, 1) | (ram, 0x9b6091, 1) | inferred |
| 1 | 0x41e390 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x41e390 | if ((unique, 0x31300, 1)) goto (ram, 0x41e3a0, 1) |  | (ram, 0x41e3a0, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x41e398 | if ((ram, 0x9b6090, 1)) goto (ram, 0x41e3a0, 1) |  | (ram, 0x41e3a0, 1), (ram, 0x9b6090, 1) | inferred |
| 4 | 0x41e39c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x41e39c | (ram, 0x95dc80, 4) = copy((ram, 0x95dc80, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4) | inferred |
| 6 | 0x41e39c | (ram, 0x9b4eb9, 1) = copy((ram, 0x9b4eb9, 1)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1) | inferred |
| 7 | 0x41e39c | (ram, 0x9b6090, 1) = copy((ram, 0x9b6090, 1)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1) | inferred |
| 8 | 0x41e39c | (ram, 0x9b6091, 1) = copy((ram, 0x9b6091, 1)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1) | inferred |
| 9 | 0x41e3bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x41e3dc | (ram, 0x95dc80, 4) = copy((const, 0x0, 4)) | (ram, 0x95dc80, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x41e3f0 | (ram, 0x327240, 8)((unique, 0x1000005d, 8), (ram, 0x9b6091, 1)) |  | (ram, 0x327240, 8), (unique, 0x1000005d, 8), (ram, 0x9b6091, 1) | inferred |
| 12 | 0x41e3f0 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0x58, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0x58, 4) | inferred |
| 13 | 0x41e3f0 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0x58, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0x58, 4) | inferred |
| 14 | 0x41e3f0 | (ram, 0x9b6090, 1) = indirect((register, 0x108, 1), (const, 0x58, 4)) | (ram, 0x9b6090, 1) | (register, 0x108, 1), (const, 0x58, 4) | inferred |
| 15 | 0x41e3f0 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0x58, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0x58, 4) | inferred |
| 16 | 0x41e3f0 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 17 | 0x41e400 | (ram, 0x95dc80, 4) = copy((const, 0x1, 4)) | (ram, 0x95dc80, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x41e404 | (ram, 0x327240, 8)((unique, 0x1000006d, 8), (unique, 0x10000105, 1)) |  | (ram, 0x327240, 8), (unique, 0x1000006d, 8), (unique, 0x10000105, 1) | inferred |
| 19 | 0x41e404 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0x65, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0x65, 4) | inferred |
| 20 | 0x41e404 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0x65, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0x65, 4) | inferred |
| 21 | 0x41e404 | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0x65, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0x65, 4) | inferred |
| 22 | 0x41e404 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0x65, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0x65, 4) | inferred |
| 23 | 0x41e404 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 24 | 0x41e404 | (unique, 0x1000006d, 8) = ptradd((unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 25 | 0x41e414 | (ram, 0x95dc80, 4) = copy((const, 0x2, 4)) | (ram, 0x95dc80, 4) | (const, 0x2, 4) | inferred |
| 26 | 0x41e418 | (ram, 0x327240, 8)((unique, 0x1000007d, 8), (unique, 0x10000105, 1)) |  | (ram, 0x327240, 8), (unique, 0x1000007d, 8), (unique, 0x10000105, 1) | inferred |
| 27 | 0x41e418 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0x72, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0x72, 4) | inferred |
| 28 | 0x41e418 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0x72, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0x72, 4) | inferred |
| 29 | 0x41e418 | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0x72, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0x72, 4) | inferred |
| 30 | 0x41e418 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0x72, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0x72, 4) | inferred |
| 31 | 0x41e418 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 32 | 0x41e418 | (unique, 0x1000007d, 8) = ptradd((unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x78, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x78, 8) | inferred |
| 33 | 0x41e428 | (ram, 0x95dc80, 4) = copy((const, 0x3, 4)) | (ram, 0x95dc80, 4) | (const, 0x3, 4) | inferred |
| 34 | 0x41e42c | (ram, 0x327240, 8)((unique, 0x1000008d, 8), (unique, 0x10000105, 1)) |  | (ram, 0x327240, 8), (unique, 0x1000008d, 8), (unique, 0x10000105, 1) | inferred |
| 35 | 0x41e42c | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0x81, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0x81, 4) | inferred |
| 36 | 0x41e42c | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0x81, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0x81, 4) | inferred |
| 37 | 0x41e42c | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0x81, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0x81, 4) | inferred |
| 38 | 0x41e42c | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0x81, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0x81, 4) | inferred |
| 39 | 0x41e42c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 40 | 0x41e42c | (unique, 0x1000008d, 8) = ptradd((unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x78, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x78, 8) | inferred |
| 41 | 0x41e43c | (ram, 0x9b4eb9, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4eb9, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x41e444 | (ram, 0x95dc80, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95dc80, 4) | (const, 0xffffffff, 4) | inferred |
| 43 | 0x41e448 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b6091, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b6091, 1), (const, 0x0, 1) | inferred |
| 44 | 0x41e448 | if ((unique, 0x31500, 1)) goto (ram, 0x41e454, 1) |  | (ram, 0x41e454, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x41e44c | if ((unique, 0x10000105, 1)) goto (ram, 0x41e454, 1) |  | (ram, 0x41e454, 1), (unique, 0x10000105, 1) | inferred |
| 46 | 0x41e450 | (ram, 0x9b6091, 1) = copy((const, 0x0, 1)) | (ram, 0x9b6091, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x41e454 | (ram, 0x9b6091, 1) = phi((ram, 0x9b6091, 1), (ram, 0x9b6091, 1), (ram, 0x9b6091, 1)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (ram, 0x9b6091, 1), (ram, 0x9b6091, 1) | inferred |
| 48 | 0x41e460 | (ram, 0x330590, 8)((unique, 0x10000095, 8), (const, 0x0, 1)) |  | (ram, 0x330590, 8), (unique, 0x10000095, 8), (const, 0x0, 1) | inferred |
| 49 | 0x41e460 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0x9c, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0x9c, 4) | inferred |
| 50 | 0x41e460 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0x9c, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0x9c, 4) | inferred |
| 51 | 0x41e460 | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0x9c, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0x9c, 4) | inferred |
| 52 | 0x41e460 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0x9c, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0x9c, 4) | inferred |
| 53 | 0x41e460 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5208, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x9b5208, 8) | inferred |
| 54 | 0x41e474 | (ram, 0x32bcb0, 8)((unique, 0x1000009d, 8), (const, 0x0, 1)) |  | (ram, 0x32bcb0, 8), (unique, 0x1000009d, 8), (const, 0x0, 1) | inferred |
| 55 | 0x41e474 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0xa4, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0xa4, 4) | inferred |
| 56 | 0x41e474 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0xa4, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0xa4, 4) | inferred |
| 57 | 0x41e474 | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0xa4, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0xa4, 4) | inferred |
| 58 | 0x41e474 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0xa4, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0xa4, 4) | inferred |
| 59 | 0x41e474 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 60 | 0x41e480 | (ram, 0x32bcb0, 8)((unique, 0x100000ad, 8), (const, 0x0, 1)) |  | (ram, 0x32bcb0, 8), (unique, 0x100000ad, 8), (const, 0x0, 1) | inferred |
| 61 | 0x41e480 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0xaf, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0xaf, 4) | inferred |
| 62 | 0x41e480 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0xaf, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0xaf, 4) | inferred |
| 63 | 0x41e480 | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0xaf, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0xaf, 4) | inferred |
| 64 | 0x41e480 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0xaf, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0xaf, 4) | inferred |
| 65 | 0x41e480 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 66 | 0x41e480 | (unique, 0x100000ad, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x188, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x1, 8), (const, 0x188, 8) | inferred |
| 67 | 0x41e48c | (ram, 0x32bcb0, 8)((unique, 0x100000bd, 8), (const, 0x0, 1)) |  | (ram, 0x32bcb0, 8), (unique, 0x100000bd, 8), (const, 0x0, 1) | inferred |
| 68 | 0x41e48c | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0xba, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0xba, 4) | inferred |
| 69 | 0x41e48c | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0xba, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0xba, 4) | inferred |
| 70 | 0x41e48c | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0xba, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0xba, 4) | inferred |
| 71 | 0x41e48c | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0xba, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0xba, 4) | inferred |
| 72 | 0x41e48c | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 73 | 0x41e48c | (unique, 0x100000bd, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x188, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x188, 8) | inferred |
| 74 | 0x41e4a8 | (ram, 0x32bcb0, 8)((unique, 0x100000cd, 8), (const, 0x0, 1)) |  | (ram, 0x32bcb0, 8), (unique, 0x100000cd, 8), (const, 0x0, 1) | inferred |
| 75 | 0x41e4a8 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x41e4a8 | (ram, 0x95dc80, 4) = indirect((ram, 0x95dc80, 4), (const, 0xdd, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4), (const, 0xdd, 4) | inferred |
| 77 | 0x41e4a8 | (ram, 0x95dc80, 4) = copy((ram, 0x95dc80, 4)) | (ram, 0x95dc80, 4) | (ram, 0x95dc80, 4) | inferred |
| 78 | 0x41e4a8 | (ram, 0x9b4eb9, 1) = indirect((ram, 0x9b4eb9, 1), (const, 0xdd, 4)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1), (const, 0xdd, 4) | inferred |
| 79 | 0x41e4a8 | (ram, 0x9b4eb9, 1) = copy((ram, 0x9b4eb9, 1)) | (ram, 0x9b4eb9, 1) | (ram, 0x9b4eb9, 1) | inferred |
| 80 | 0x41e4a8 | (ram, 0x9b6090, 1) = indirect((ram, 0x9b6090, 1), (const, 0xdd, 4)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1), (const, 0xdd, 4) | inferred |
| 81 | 0x41e4a8 | (ram, 0x9b6090, 1) = copy((ram, 0x9b6090, 1)) | (ram, 0x9b6090, 1) | (ram, 0x9b6090, 1) | inferred |
| 82 | 0x41e4a8 | (ram, 0x9b6091, 1) = indirect((ram, 0x9b6091, 1), (const, 0xdd, 4)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1), (const, 0xdd, 4) | inferred |
| 83 | 0x41e4a8 | (ram, 0x9b6091, 1) = copy((ram, 0x9b6091, 1)) | (ram, 0x9b6091, 1) | (ram, 0x9b6091, 1) | inferred |
| 84 | 0x41e4a8 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5a70, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x9b5a70, 8) | inferred |
| 85 | 0x41e4a8 | (unique, 0x100000cd, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x188, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x3, 8), (const, 0x188, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41e388\n0x41e390"]
    BB1["Block 1\n0x41e394\n0x41e398"]
    BB2["Block 2\n0x41e3a0\n0x41e448"]
    BB3["Block 3\n0x41e44c\n0x41e44c"]
    BB4["Block 4\n0x41e450\n0x41e450"]
    BB5["Block 5\n0x41e454\n0x41e4a8"]
    BB6["Block 6\n0x41e39c\n0x41e39c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e388 | 0x41e390 | 0 | 2 |
| 1 | 0x41e394 | 0x41e398 | 1 | 2 |
| 2 | 0x41e3a0 | 0x41e448 | 2 | 2 |
| 3 | 0x41e44c | 0x41e44c | 1 | 2 |
| 4 | 0x41e450 | 0x41e450 | 1 | 1 |
| 5 | 0x41e454 | 0x41e4a8 | 3 | 0 |
| 6 | 0x41e39c | 0x41e39c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41e388\n0x41e393"]
    BB1["Block 1\n0x41e394\n0x41e39b"]
    BB2["Block 2\n0x41e39c\n0x41e39f"]
    BB3["Block 3\n0x41e3a0\n0x41e44b"]
    BB4["Block 4\n0x41e44c\n0x41e44f"]
    BB5["Block 5\n0x41e450\n0x41e453"]
    BB6["Block 6\n0x41e454\n0x41e4ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e388 | 0x41e393 | 3 |
| 1 | 0x41e394 | 0x41e39b | 2 |
| 2 | 0x41e39c | 0x41e39f | 1 |
| 3 | 0x41e3a0 | 0x41e44b | 43 |
| 4 | 0x41e44c | 0x41e44f | 1 |
| 5 | 0x41e450 | 0x41e453 | 1 |
| 6 | 0x41e454 | 0x41e4ab | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromApp | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327240, 8) |
| call_arg | callee: (ram, 0x327240, 8) |
| call_arg | callee: (ram, 0x327240, 8) |
| call_arg | callee: (ram, 0x327240, 8) |
| call_arg | callee: (ram, 0x330590, 8) |
| call_arg | callee: (ram, 0x32bcb0, 8) |
| call_arg | callee: (ram, 0x32bcb0, 8) |
| call_arg | callee: (ram, 0x32bcb0, 8) |
| call_arg | callee: (ram, 0x32bcb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_InputUpdate["LIB_InputUpdate"]
    LIB_InputUpdate_caller["LIB_InputUpdate"]
    LIB_InputUpdate_caller --> LIB_InputUpdate
    OS_ScreenSwapBuffers_caller["OS_ScreenSwapBuffers"]
    OS_ScreenSwapBuffers_caller --> LIB_InputUpdate
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
    Update_callee["Update"]
    LIB_InputUpdate -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_InputUpdate` | `—` | `0x31db80` |
| `OS_ScreenSwapBuffers` | `—` | `0x41e2a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `ButtonContainer<3>` | `0x327240` | `0x41e3f0` | No | Yes | Update |
| `Update` | `ButtonContainer<3>` | `0x327240` | `0x41e404` | No | Yes | Update |
| `Update` | `ButtonContainer<3>` | `0x327240` | `0x41e418` | No | Yes | Update |
| `Update` | `ButtonContainer<3>` | `0x327240` | `0x41e42c` | No | Yes | Update |
| `Update` | `ButtonContainer<100>` | `0x330590` | `0x41e460` | No | Yes | Update |
| `Update` | `ButtonContainer<16>` | `0x32bcb0` | `0x41e474` | No | Yes | Update |
| `Update` | `ButtonContainer<16>` | `0x32bcb0` | `0x41e480` | No | Yes | Update |
| `Update` | `ButtonContainer<16>` | `0x32bcb0` | `0x41e48c` | No | Yes | Update |
| `Update` | `ButtonContainer<16>` | `0x32bcb0` | `0x41e4a8` | No | Yes | Update |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe70` | — | — | DATA | No | Yes |
| `0x31db8c` | LIB_InputUpdate | — | COMPUTED_CALL | Yes | Yes |
| `0x86d0b0` | — | — | INDIRECTION | No | Yes |
| `0x8a1310` | — | — | DATA | No | Yes |
| `0x41e31c` | OS_ScreenSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | LIB_InputUpdate | — | DATA | Yes | Yes |
