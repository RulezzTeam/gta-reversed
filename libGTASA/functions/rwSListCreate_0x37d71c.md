# Function: `_rwSListCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d71c` |
| **Signature** | `RwSList * _rwSListCreate(RwInt32 size, RwUInt32 hint)` |
| **Return Type** | `RwSList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x37d71c` .. `0x37d7eb` |

## Function Metadata

**Comment:**

balist.cpp:58
DWARF DIE: 12bb77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d71c
 * Signature: RwSList * _rwSListCreate(RwInt32 size, RwUInt32 hint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwSList * | RwSList
 */

/* balist.cpp:58
   DWARF DIE: 12bb77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwSList * _rwSListCreate(RwInt32 size,RwUInt32 hint)

{
  RwSList *pRVar1;
  RwUInt8 *pRVar2;
  RwError local_28;
  
                    /* Unresolved local var: RwSList * sList@[???] */
  pRVar1 = (RwSList *)(**(code **)((long)RwEngineInstance + 0x248))(0x18,hint);
  if (pRVar1 == (RwSList *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffed,0x18);
    RwErrorSet(&local_28);
  }
  else {
    pRVar1->numElementsFilled = 0;
    pRVar1->numElementsAlloced = 0x14;
    pRVar1->entrySize = size;
    pRVar2 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))((long)(size * 0x14));
    pRVar1->listElements = pRVar2;
    if (pRVar2 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode =
           _rwerror(-0x7fffffed,(ulong)(uint)(pRVar1->entrySize * pRVar1->numElementsAlloced));
      RwErrorSet(&local_28);
      (**(code **)((long)RwEngineInstance + 0x250))(pRVar1);
      pRVar1 = (RwSList *)0x0;
    }
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d740` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x37d740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37d740` | **CAST** | `(unique, 0x1000008c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d740` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 4 | `0x37d744` | **CALLIND** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x37d744` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37d744` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 7 | `0x37d74c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x37d74c` | **CBRANCH** | `` | `(ram, 0x37d7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x37d754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x37d754` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37d754` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x14, 4)` | Store value to memory address |
| 14 | `0x37d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 15 | `0x37d758` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37d758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37d764` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer multiplication |
| 18 | `0x37d768` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x37d76c` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x248, 8)` | Integer addition |
| 20 | `0x37d76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x37d76c` | **CAST** | `(unique, 0x100000a4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x37d76c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 23 | `0x37d770` | **CALLIND** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x37d770` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37d770` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 26 | `0x37d774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x37d774` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x37d774` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37d778` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x37d778` | **CBRANCH** | `` | `(ram, 0x37d7d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x37d77c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x37d780` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 33 | `0x37d780` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 34 | `0x37d780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37d780` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37d78c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 37 | `0x37d78c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000bc, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x37d78c` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 39 | `0x37d790` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x37d790` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37d790` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37d798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37d79c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x37d79c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37d79c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37d79c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37d7a8` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x250, 8)` | Integer addition |
| 48 | `0x37d7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x37d7a8` | **CAST** | `(unique, 0x100000c0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 50 | `0x37d7a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 51 | `0x37d7ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x37d7ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37d7ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37d7ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37d7b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x37d7b4` | **BRANCH** | `` | `(ram, 0x37d7d8, 1)` | Unconditional jump to target address |
| 57 | `0x37d7c4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x37d7c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x18, 8)` | Direct function call |
| 59 | `0x37d7c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x37d7c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37d7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37d7d4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x37d7d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37d7d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37d7d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37d7d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 67 | `0x37d7d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x37d7d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x37d7e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 70 | `0x37d7e8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 43 | 54 | 11 |
| hint | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| local_28 | (register, 0x4000, 4) | ? | — | 84 | 315 | 231 |
| local_28 | (register, 0x4000, 4) | ? | — | 135 | 312 | 177 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 315 | 316 | 1 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 316 | 316 | 0 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 312 | 312 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 63 | 379 | 316 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 37 | 376 | 339 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 106 | 275 | 169 |
| pRVar1 | (register, 0x4098, 8) | ? | — | 104 | 275 | 171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwInt32 sdword | 1 |
| hint | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar1 | RwSList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4098, 8) | 0x37d7d8 | COPY@0x37d7d8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d71c | — |
| block_1 | BlockNode | B1 | 0x37d7b8 | — |
| block_2 | BlockNode | B2 | 0x37d750 | — |
| block_3 | BlockNode | B3 | 0x37d77c | — |
| block_4 | BlockNode | B4 | 0x37d7d8 | — |
| stmt_0 | StmtNode | assignment | 0x37d740 | 0 |
| expr_1 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d740 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d740 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d740 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37d744 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (const, 0x18, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x37d744 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37d744 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d74c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x37d74c | 8 |
| expr_17 | ExprNode | None (ram, 0x37d7b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x37d754 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d754 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d754 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d754 | 12 |
| expr_25 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x37d754 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | store | 0x37d758 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d758 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d758 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d764 | 17 |
| expr_35 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d768 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d76c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x248, 8) | — | — |
| stmt_40 | StmtNode | load | 0x37d76c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d76c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d76c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_46 | StmtNode | call | 0x37d770 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d770 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d770 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x37d774 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d774 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37d774 | 28 |
| expr_57 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37d778 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x37d778 | 30 |
| expr_61 | ExprNode | None (ram, 0x37d7d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x37d77c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x37d780 | 32 |
| expr_65 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x37d780 | 33 |
| expr_67 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37d780 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37d780 | 35 |
| expr_71 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37d78c | 36 |
| expr_73 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37d78c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (unique, 0x100000bc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37d78c | 38 |
| expr_77 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x55e00, 4) | — | — |
| stmt_78 | StmtNode | call | 0x37d790 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x37d790 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37d790 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37d798 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x37d79c | 43 |
| expr_87 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37d79c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37d79c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37d79c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37d7a8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x250, 8) | — | — |
| stmt_96 | StmtNode | load | 0x37d7a8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37d7a8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37d7a8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x37d7ac | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37d7ac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37d7ac | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37d7ac | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37d7b0 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x37d7b4 | 56 |
| expr_113 | ExprNode | None (ram, 0x37d7d8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x37d7c4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x37d7c8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x37d7c8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37d7c8 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37d7d0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x37d7d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37d7d4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37d7d4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x92, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37d7d4 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37d7d8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37d7d8 | 67 |
| expr_135 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x37d7d8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | return | 0x37d7e8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37d7e8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d740 | (unique, 0x10000094, 8) = (unique, 0x1000008c, 8) + (const, 0x248, 8) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x248, 8) | exact |
| 1 | 0x37d740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37d740 | (unique, 0x1000008c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008c, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d740 | (unique, 0xc200, 8) = cast((unique, 0x10000094, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8) | inferred |
| 4 | 0x37d744 | (unique, 0x1000009c, 8) = (register, 0x4040, 8)((const, 0x18, 8), (register, 0x4008, 4)) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (const, 0x18, 8), (register, 0x4008, 4) | inferred |
| 5 | 0x37d744 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 6 | 0x37d744 | (register, 0x4000, 8) = cast((unique, 0x1000009c, 8)) | (register, 0x4000, 8) | (unique, 0x1000009c, 8) | inferred |
| 7 | 0x37d74c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x37d74c | if ((unique, 0x31600, 1)) goto (ram, 0x37d7b8, 1) |  | (ram, 0x37d7b8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x37d754 | *((unique, 0x1000007c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 4) | exact |
| 10 | 0x37d754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 11 | 0x37d754 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x37d754 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x37d754 | *((unique, 0x10000084, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x14, 4) | exact |
| 14 | 0x37d758 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 15 | 0x37d758 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x37d758 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x37d764 | (unique, 0x4fd00, 4) = int_mult((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 18 | 0x37d768 | (register, 0x4000, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 19 | 0x37d76c | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (const, 0x248, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x248, 8) | exact |
| 20 | 0x37d76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x37d76c | (unique, 0x100000a4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a4, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x37d76c | (unique, 0xc200, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8) | inferred |
| 23 | 0x37d770 | (unique, 0x100000b4, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x37d770 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x37d770 | (register, 0x4000, 8) = cast((unique, 0x100000b4, 8)) | (register, 0x4000, 8) | (unique, 0x100000b4, 8) | inferred |
| 26 | 0x37d774 | *((unique, 0x10000054, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4000, 8) | exact |
| 27 | 0x37d774 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x37d774 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x37d778 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x37d778 | if ((unique, 0x31400, 1)) goto (ram, 0x37d7d8, 1) |  | (ram, 0x37d7d8, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x37d77c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x37d780 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 33 | 0x37d780 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 34 | 0x37d780 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 35 | 0x37d780 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x37d78c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 37 | 0x37d78c | (register, 0x4008, 8) = int_zext((unique, 0x100000bc, 4)) | (register, 0x4008, 8) | (unique, 0x100000bc, 4) | inferred |
| 38 | 0x37d78c | (unique, 0x100000bc, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100000bc, 4) | (unique, 0x55e00, 4) | inferred |
| 39 | 0x37d790 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 40 | 0x37d790 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x54, 4) | inferred |
| 41 | 0x37d790 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 42 | 0x37d798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 43 | 0x37d79c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x37d79c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4) | inferred |
| 45 | 0x37d79c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x5f, 4) | inferred |
| 46 | 0x37d79c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 47 | 0x37d7a8 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x250, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x250, 8) | exact |
| 48 | 0x37d7a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x37d7a8 | (unique, 0x100000c0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c0, 8) | (ram, 0x99a358, 8) | inferred |
| 50 | 0x37d7a8 | (unique, 0xc200, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8) | inferred |
| 51 | 0x37d7ac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x37d7ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x67, 4) | inferred |
| 53 | 0x37d7ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x67, 4) | inferred |
| 54 | 0x37d7ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 55 | 0x37d7b0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x37d7b4 | branch((ram, 0x37d7d8, 1)) |  | (ram, 0x37d7d8, 1) | inferred |
| 57 | 0x37d7c4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x37d7c8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x18, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x18, 8) | inferred |
| 59 | 0x37d7c8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | inferred |
| 60 | 0x37d7c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 61 | 0x37d7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 62 | 0x37d7d4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x37d7d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | inferred |
| 64 | 0x37d7d4 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x92, 4) | inferred |
| 65 | 0x37d7d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 66 | 0x37d7d8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 67 | 0x37d7d8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x37d7d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 69 | 0x37d7e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x37d7e8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x37d71c\n0x37d74c"]
    BB1["Block 1\n0x37d7b8\n0x37d7d4"]
    BB2["Block 2\n0x37d750\n0x37d778"]
    BB3["Block 3\n0x37d77c\n0x37d7b4"]
    BB4["Block 4\n0x37d7d8\n0x37d7e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d71c | 0x37d74c | 0 | 2 |
| 1 | 0x37d7b8 | 0x37d7d4 | 1 | 1 |
| 2 | 0x37d750 | 0x37d778 | 1 | 2 |
| 3 | 0x37d77c | 0x37d7b4 | 1 | 1 |
| 4 | 0x37d7d8 | 0x37d7e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x37d71c\n0x37d74f"]
    BB1["Block 1\n0x37d750\n0x37d77b"]
    BB2["Block 2\n0x37d77c\n0x37d7b7"]
    BB3["Block 3\n0x37d7b8\n0x37d7d7"]
    BB4["Block 4\n0x37d7d8\n0x37d7eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d71c | 0x37d74f | 13 |
| 1 | 0x37d750 | 0x37d77b | 11 |
| 2 | 0x37d77c | 0x37d7b7 | 15 |
| 3 | 0x37d7b8 | 0x37d7d7 | 8 |
| 4 | 0x37d7d8 | 0x37d7eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwInt32 sdword |
| parameter | hint | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListCreate["_rwSListCreate"]
    _rwSListCreate_caller["_rwSListCreate"]
    _rwSListCreate_caller --> _rwSListCreate
    None_callee[""]
    _rwSListCreate --->|"indirect"| None_callee
    None_callee[""]
    _rwSListCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwSListCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwSListCreate -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rwSListCreate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwSListCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwSListCreate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwSListCreate` | `—` | `0x327590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d744` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d770` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37d790` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d79c` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d7ac` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37d7c8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d7d4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b78` | — | — | DATA | No | Yes |
| `0x32759c` | _rwSListCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x869370` | — | — | INDIRECTION | No | Yes |
| `0x891760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwSListCreate | — | WRITE | Yes | Yes |
