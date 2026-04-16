# Function: `RwStreamWriteReal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37cb34` |
| **Signature** | `RwStream * RwStreamWriteReal(RwStream * stream, RwReal * reals, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x37cb34` .. `0x37cbe3` |

## Function Metadata

**Comment:**

babinary.cpp:800
DWARF DIE: 11c3f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37cb34
 * Signature: RwStream * RwStreamWriteReal(RwStream * stream, RwReal * reals, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwStream * | RwStream
 * TYPE: RwReal * | RwReal
 */

/* babinary.cpp:800
   DWARF DIE: 11c3f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamWriteReal(RwStream *stream,RwReal *reals,RwUInt32 numBytes)

{
  uint length;
  uint uVar1;
  long lVar2;
  RwStream *pRVar3;
  undefined1[256] auStack_158 [256];
  long local_58;
  
                    /* Unresolved local var: RwUInt8[256] convertBuffer@[DW_OP_breg31(sp): +8] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  do {
    if (numBytes == 0) goto LAB_0037cbb0;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 bytesToWrite@[???] */
    length = numBytes;
    if (0xff < numBytes) {
      length = 0x100;
    }
    memcpy(auStack_158,reals,(ulong)length);
    pRVar3 = RwStreamWrite(stream,auStack_158,length);
    uVar1 = 0;
    if (pRVar3 != (RwStream *)0x0) {
      uVar1 = length;
    }
    reals = (RwReal *)((long)reals + (ulong)length);
    numBytes = numBytes - uVar1;
  } while (pRVar3 != (RwStream *)0x0);
  stream = (RwStream *)0x0;
LAB_0037cbb0:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return stream;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37cb50` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x37cb54` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x37cb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37cb54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 4 | `0x37cb6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x37cb6c` | **CBRANCH** | `` | `(ram, 0x37cbb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37cb6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x37cb6c` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x37cb6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x37cb70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x1000002b, 4)` | Unsigned integer less-than (<) |
| 10 | `0x37cb74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37cb74` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 12 | `0x37cb74` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x37cb74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x37cb74` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000002b, 4)` | Direct copy/assignment of a value |
| 15 | `0x37cb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37cb84` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (reg...` | Direct function call |
| 17 | `0x37cb84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37cb88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37cb94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 20 | `0x37cb94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37cb98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x37cb9c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x37cb9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x37cb9c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x37cb9c` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 26 | `0x37cb9c` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 27 | `0x37cba0` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (register, 0x40b0, 8)` | Integer addition |
| 28 | `0x37cba0` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 29 | `0x37cba0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 30 | `0x37cba4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000002b, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 31 | `0x37cba8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x37cba8` | **CBRANCH** | `` | `(ram, 0x37cb6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37cbac` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x37cbb0` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x37cbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x37cbb0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x37cbb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x37cbb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 39 | `0x37cbb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 40 | `0x37cbbc` | **CBRANCH** | `` | `(ram, 0x37cbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x37cbc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 42 | `0x37cbdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x37cbe0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 44 | `0x37cbe0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 45 | `0x37cbe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numBytes | (unique, 0x79a00, 4) | ? | — | 105 | 294 | 189 |
| numBytes | (unique, 0x1000002b, 4) | ? | — | 44 | 356 | 312 |
| numBytes | (register, 0x4010, 4) | ? | — | 294 | 294 | 0 |
| length | (unique, 0x3b200, 4) | ? | — | 60 | 355 | 295 |
| length | (unique, 0x3b200, 4) | ? | — | 59 | 199 | 140 |
| length | (unique, 0x1000005e, 4) | ? | — | 199 | 356 | 157 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 105 | 196 | 91 |
| uVar1 | (unique, 0x10000056, 4) | ? | — | 196 | 354 | 158 |
| uVar1 | (unique, 0x1000005a, 4) | ? | — | 196 | 355 | 159 |
| lVar2 | (unique, 0x1000001b, 8) | ? | — | 35 | 172 | 137 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 82 | 107 | 25 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 302 | 266 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 299 | 303 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 299 | 300 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 300 | 303 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 118 | 303 | 185 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 301 | 301 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 82 | 274 | 192 |
| stream | (register, 0x4098, 8) | ? | — | 125 | 274 | 149 |
| stream | (register, 0x4098, 8) | ? | — | 109 | 274 | 165 |
| reals | (unique, 0x24100, 8) | ? | — | 283 | 359 | 76 |
| reals | (register, 0x4008, 8) | ? | — | 283 | 283 | 0 |
| reals | (register, 0x40a8, 8) | ? | — | 71 | 358 | 287 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numBytes | typedef RwUInt32 dword | 3 |
| stream | RwStream * | 3 |
| reals | RwReal * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numBytes | (unique, 0x1000002b, 4) | 0x37cb6c | INT_EQUAL@0x37cb6c, INT_LESS@0x37cb70, COPY@0x37cb74, INT_SUB@0x37cba4 |
| length | (unique, 0x3b200, 4) | 0x37cb74 | INT_ZEXT@0x37cb74, CALL@0x37cb94, COPY@0x37cb9c |
| uVar1 | (unique, 0x3b200, 4) | 0x37cb9c | INT_SUB@0x37cba4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x37cb6c | INDIRECT@0x37cb84, MULTIEQUAL@0x37cbb0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x37cbb0 | INT_EQUAL@0x37cbb8, INDIRECT@0x37cbe0 |
| stream | (register, 0x4098, 8) | 0x37cbb0 | COPY@0x37cbc0 |
| reals | (register, 0x40a8, 8) | 0x37cb6c | CALL@0x37cb84, CAST@0x37cba0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 54

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37cb34 | — |
| block_1 | BlockNode | B1 | 0x37cb6c | — |
| block_2 | BlockNode | B2 | 0x37cb70 | — |
| block_3 | BlockNode | B3 | 0x37cb74 | — |
| block_4 | BlockNode | B4 | 0x37cb74 | — |
| block_5 | BlockNode | B5 | 0x37cb9c | — |
| block_6 | BlockNode | B6 | 0x37cb9c | — |
| block_7 | BlockNode | B7 | 0x37cbac | — |
| block_8 | BlockNode | B8 | 0x37cbb0 | — |
| block_9 | BlockNode | B9 | 0x37cbe0 | — |
| block_10 | BlockNode | B10 | 0x37cbc0 | — |
| stmt_0 | StmtNode | call | 0x37cb50 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x37cb54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37cb54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37cb54 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37cb6c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000002b, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37cb6c | 5 |
| expr_11 | ExprNode | None (ram, 0x37cbb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x37cb6c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37cb6c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 4) (register, 0x4010, 4), (unique, 0x79a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37cb6c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x37cb70 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x1000002b, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x37cb74 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x37cb74 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x100, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37cb74 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37cb74 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37cb74 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x1000002b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37cb78 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x37cb84 | 16 |
| expr_33 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_34 | StmtNode | assignment | 0x37cb84 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37cb88 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x37cb94 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x37cb94 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37cb98 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37cb9c | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x37cb9c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x37cb9c | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000056, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37cb9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000056, 4) (unique, 0x3b200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37cb9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37cba0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37cba0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37cba0 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000072, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37cba4 | 30 |
| expr_61 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000002b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37cba8 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x37cba8 | 32 |
| expr_65 | ExprNode | None (ram, 0x37cb6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37cbac | 33 |
| expr_67 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37cbb0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x37cbb0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37cbb0 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37cbb0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x37cbb0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37cbb8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x37cbbc | 40 |
| expr_81 | ExprNode | None (ram, 0x37cbe0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x37cbc0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | return | 0x37cbdc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x37cbe0 | 43 |
| expr_87 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_88 | StmtNode | return | 0x37cbe0 | 44 |
| expr_89 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37cbe0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37cb50 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x37cb54 | (unique, 0x10000062, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000062, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x37cb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37cb54 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 4 | 0x37cb6c | (unique, 0x31500, 1) = int_equal((unique, 0x1000002b, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000002b, 4), (const, 0x0, 4) | inferred |
| 5 | 0x37cb6c | if ((unique, 0x31500, 1)) goto (ram, 0x37cbb0, 1) |  | (ram, 0x37cbb0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x37cb6c | (register, 0x40a8, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 7 | 0x37cb6c | (unique, 0x1000002b, 4) = phi((register, 0x4010, 4), (unique, 0x79a00, 4)) | (unique, 0x1000002b, 4) | (register, 0x4010, 4), (unique, 0x79a00, 4) | inferred |
| 8 | 0x37cb6c | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 9 | 0x37cb70 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x1000002b, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x1000002b, 4) | inferred |
| 10 | 0x37cb74 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 11 | 0x37cb74 | (unique, 0x3b200, 4) = copy((const, 0x100, 4)) | (unique, 0x3b200, 4) | (const, 0x100, 4) | inferred |
| 12 | 0x37cb74 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 13 | 0x37cb74 | (unique, 0x3b200, 4) = phi((unique, 0x1000005e, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005e, 4), (unique, 0x3b200, 4) | inferred |
| 14 | 0x37cb74 | (unique, 0x1000005e, 4) = copy((unique, 0x1000002b, 4)) | (unique, 0x1000005e, 4) | (unique, 0x1000002b, 4) | inferred |
| 15 | 0x37cb78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 16 | 0x37cb84 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (r... | inferred |
| 17 | 0x37cb84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x47, 4) | inferred |
| 18 | 0x37cb88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 19 | 0x37cb94 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 20 | 0x37cb94 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x52, 4) | inferred |
| 21 | 0x37cb98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x37cb9c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x37cb9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x37cb9c | (unique, 0x3b200, 4) = phi((unique, 0x10000056, 4), (unique, 0x1000005a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000056, 4), (unique, 0x1000005a, 4) | inferred |
| 25 | 0x37cb9c | (unique, 0x10000056, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000056, 4) | (unique, 0x3b200, 4) | inferred |
| 26 | 0x37cb9c | (unique, 0x1000005a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000005a, 4) | (unique, 0x3b200, 4) | inferred |
| 27 | 0x37cba0 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (register, 0x40b0, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (register, 0x40b0, 8) | exact |
| 28 | 0x37cba0 | (unique, 0x1000006a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a8, 8) | inferred |
| 29 | 0x37cba0 | (unique, 0x24100, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x24100, 8) | (unique, 0x10000072, 8) | inferred |
| 30 | 0x37cba4 | (unique, 0x79a00, 4) = (unique, 0x1000002b, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x1000002b, 4), (unique, 0x3b200, 4) | exact |
| 31 | 0x37cba8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x37cba8 | if ((unique, 0x31400, 1)) goto (ram, 0x37cb6c, 1) |  | (ram, 0x37cb6c, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x37cbac | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x37cbb0 | (unique, 0x1000007a, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x1000007a, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 35 | 0x37cbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x37cbb0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 37 | 0x37cbb0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 38 | 0x37cbb0 | (unique, 0xc200, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8) | inferred |
| 39 | 0x37cbb8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 40 | 0x37cbbc | if ((register, 0x108, 1)) goto (ram, 0x37cbe0, 1) |  | (ram, 0x37cbe0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x37cbc0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 42 | 0x37cbdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x37cbe0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 44 | 0x37cbe0 | return  |  | (const, 0x1, 4) | inferred |
| 45 | 0x37cbe0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x37cb34\n0x37cb68"]
    BB1["Block 1\n0x37cb6c\n0x37cb6c"]
    BB2["Block 2\n0x37cb70\n0x37cb74"]
    BB3["Block 3\n0x37cb74\n0x37cb74"]
    BB4["Block 4\n0x37cb74\n0x37cb9c"]
    BB5["Block 5\n0x37cb9c\n0x37cb9c"]
    BB6["Block 6\n0x37cb9c\n0x37cba8"]
    BB7["Block 7\n0x37cbac\n0x37cbac"]
    BB8["Block 8\n0x37cbb0\n0x37cbbc"]
    BB9["Block 9\n0x37cbe0\n0x37cbe0"]
    BB10["Block 10\n0x37cbc0\n0x37cbdc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37cb34 | 0x37cb68 | 0 | 1 |
| 1 | 0x37cb6c | 0x37cb6c | 2 | 2 |
| 2 | 0x37cb70 | 0x37cb74 | 1 | 2 |
| 3 | 0x37cb74 | 0x37cb74 | 1 | 1 |
| 4 | 0x37cb74 | 0x37cb9c | 2 | 2 |
| 5 | 0x37cb9c | 0x37cb9c | 1 | 1 |
| 6 | 0x37cb9c | 0x37cba8 | 2 | 2 |
| 7 | 0x37cbac | 0x37cbac | 1 | 1 |
| 8 | 0x37cbb0 | 0x37cbbc | 2 | 2 |
| 9 | 0x37cbe0 | 0x37cbe0 | 1 | 0 |
| 10 | 0x37cbc0 | 0x37cbdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37cb34\n0x37cb6b"]
    BB1["Block 1\n0x37cb6c\n0x37cb6f"]
    BB2["Block 2\n0x37cb70\n0x37cbab"]
    BB3["Block 3\n0x37cbac\n0x37cbaf"]
    BB4["Block 4\n0x37cbb0\n0x37cbbf"]
    BB5["Block 5\n0x37cbc0\n0x37cbdf"]
    BB6["Block 6\n0x37cbe0\n0x37cbe3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37cb34 | 0x37cb6b | 14 |
| 1 | 0x37cb6c | 0x37cb6f | 1 |
| 2 | 0x37cb70 | 0x37cbab | 15 |
| 3 | 0x37cbac | 0x37cbaf | 1 |
| 4 | 0x37cbb0 | 0x37cbbf | 4 |
| 5 | 0x37cbc0 | 0x37cbdf | 8 |
| 6 | 0x37cbe0 | 0x37cbe3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 6 | 7 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numBytes | typedef RwUInt32 dword |
| parameter | stream | RwStream * |
| parameter | reals | RwReal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RwStreamWriteReal["RwStreamWriteReal"]
    RwStreamWriteReal_caller["RwStreamWriteReal"]
    RwStreamWriteReal_caller --> RwStreamWriteReal
    None_callee[""]
    RwStreamWriteReal -->|"call"| None_callee
    memcpy_callee["memcpy"]
    RwStreamWriteReal -->|"call"| memcpy_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwStreamWriteReal -->|"call"| RwStreamWrite_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RwStreamWriteReal -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamWriteReal` | `—` | `0x32b6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x37cb50` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37cb84` | No | Yes | memcpy |
| `RwStreamWrite` | `—` | `0x320450` | `0x37cb94` | No | Yes | RwStreamWrite |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x37cbe0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c18` | — | — | DATA | No | Yes |
| `0x32b6dc` | RwStreamWriteReal | — | COMPUTED_CALL | Yes | Yes |
| `0x869230` | — | — | INDIRECTION | No | Yes |
| `0x8912f0` | — | — | DATA | No | Yes |
