# Function: `OutputShaderCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36159c` |
| **Signature** | `void OutputShaderCode(char * source)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x36159c` .. `0x36169f` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:37
DWARF DIE: aaf22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36159c
 * Signature: void OutputShaderCode(char * source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strncat @ 0x3264e0 | <EXTERNAL>
 * CALLEE: OS_DebugOut @ 0x31d2d0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: char * | char
 */

/* RQES2Shader.cpp:37
   DWARF DIE: aaf22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OutputShaderCode(char *source)

{
  byte *pbVar1;
  char *__src;
  byte bVar2;
  long lVar3;
  byte *__src_00;
  byte bVar4;
  char acStack_268 [512];
  long local_68;
  
                    /* Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: char * start@[???]
                       Unresolved local var: bool tab@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar4 = 0;
  __src_00 = (byte *)source;
  do {
    for (; bVar2 = *source, 0x7a < bVar2; source = source + 1) {
      if ((bVar2 == 0x7b) || (bVar2 == 0x7d)) goto LAB_003615e4;
LAB_00361638:
    }
    if (bVar2 == 0) {
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (bVar2 != 0x3b) goto LAB_00361638;
LAB_003615e4:
    __src = "    ";
    if (!(bool)(bVar4 & bVar2 != 0x7d)) {
      __src = "";
    }
    strcpy(acStack_268,__src);
    pbVar1 = (byte *)(source + 1);
    strncat(acStack_268,(char *)__src_00,(long)pbVar1 - (long)__src_00);
    bVar4 = bVar4 & bVar2 != 0x7d | *source == 0x7bU;
    OS_DebugOut(acStack_268);
    source = (char *)pbVar1;
    __src_00 = pbVar1;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3615bc` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3615c0` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3615c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3615c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 4 | `0x3615d0` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x3615d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 6 | `0x3615d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810d38, 8)` | Direct copy/assignment of a value |
| 7 | `0x3615e0` | **BRANCH** | `` | `(ram, 0x361630, 1)` | Unconditional jump to target address |
| 8 | `0x3615e0` | **COPY** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x3615e0` | **COPY** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000c2, 8)` | Direct copy/assignment of a value |
| 10 | `0x3615e0` | **CAST** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3615e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3615ec` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 13 | `0x3615f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3615f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000007a, 8), (unique, 0x10000082, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3615f0` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(unique, 0x100000d2, 1)` | Boolean NOT (logical negation) |
| 16 | `0x3615f0` | **COPY** | `(unique, 0x1000007a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x3615f0` | **COPY** | `(unique, 0x10000082, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x3615f0` | **CAST** | `(unique, 0x100000d2, 1)` | `(unique, 0x7e800, 1)` | Type cast without changing bit representation |
| 19 | `0x3615f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3615f8` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x40b8, 1), (register, 0x108, 1)` | Bitwise AND |
| 21 | `0x3615fc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 22 | `0x3615fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x361600` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x361600` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 25 | `0x361604` | **INT_SUB** | `(register, 0x4010, 8)` | `(unique, 0x100000db, 8), (unique, 0x100000e3, 8)` | Integer subtraction |
| 26 | `0x361604` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x361604` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 28 | `0x361608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x361610` | **CALL** | `` | `(ram, 0x3264e0, 8), (unique, 0x23700, 8), (unique, 0x100000eb, 8), (r...` | Direct function call |
| 30 | `0x361610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x361610` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 32 | `0x361614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 33 | `0x361618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36161c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 35 | `0x361624` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (register, 0x108, 1)` | Bitwise OR |
| 36 | `0x361628` | **CALL** | `` | `(ram, 0x31d2d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x361628` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36162c` | **COPY** | `(unique, 0x1000009a, 8)` | `(unique, 0x100000f3, 8)` | Direct copy/assignment of a value |
| 39 | `0x36162c` | **COPY** | `(unique, 0x100000b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x36162c` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x361638` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x361638` | **COPY** | `(unique, 0x1000008a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x361638` | **COPY** | `(unique, 0x100000a2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 44 | `0x36163c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 45 | `0x36163c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000008a, 8), (unique, 0x10000092, 8), (unique, 0x1000009a...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x36163c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x36163c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x36163c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000a2, 8), (unique, 0x100000aa, 8), (unique, 0x100000b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x361644` | **INT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x7a, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 50 | `0x361644` | **CBRANCH** | `` | `(ram, 0x361658, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x361648` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x361648` | **CBRANCH** | `` | `(ram, 0x36166c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x36164c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 54 | `0x361650` | **CBRANCH** | `` | `(ram, 0x361638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x361658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 56 | `0x36165c` | **CBRANCH** | `` | `(ram, 0x3615e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x361660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer equality comparison (==) |
| 58 | `0x361664` | **CBRANCH** | `` | `(ram, 0x361638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x36166c` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 60 | `0x36166c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x36166c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 62 | `0x361674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 63 | `0x361678` | **CBRANCH** | `` | `(ram, 0x36169c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x361698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x36169c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 66 | `0x36169c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 67 | `0x36169c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src_00 | (unique, 0x100000a2, 8) | ? | — | 531 | 542 | 11 |
| __src_00 | (unique, 0x100000aa, 8) | ? | — | 531 | 543 | 12 |
| __src_00 | (unique, 0x100000b2, 8) | ? | — | 531 | 544 | 13 |
| __src_00 | (register, 0x4098, 8) | ? | — | 531 | 552 | 21 |
| bVar4 | (unique, 0x5a100, 1) | ? | — | 519 | 530 | 11 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 516 | 530 | 14 |
| bVar4 | (register, 0x40b8, 1) | ? | — | 522 | 530 | 8 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 70 | 264 | 194 |
| lVar3 | (unique, 0x10000024, 8) | ? | — | 42 | 280 | 238 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 544 | 553 | 9 |
| source | (unique, 0x1000008a, 8) | ? | — | 437 | 539 | 102 |
| source | (unique, 0x10000092, 8) | ? | — | 437 | 540 | 103 |
| source | (unique, 0x1000009a, 8) | ? | — | 437 | 541 | 104 |
| source | (register, 0x4000, 8) | ? | — | 540 | 546 | 6 |
| source | (register, 0x40c0, 8) | ? | — | 70 | 437 | 367 |
| __src | (unique, 0x3b500, 8) | ? | — | 135 | 312 | 177 |
| __src | (unique, 0x1000007a, 8) | ? | — | 312 | 537 | 225 |
| __src | (unique, 0x10000082, 8) | ? | — | 312 | 538 | 226 |
| local_68 | (register, 0x4040, 8) | ? | — | 43 | 529 | 486 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 457 | 458 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 458 | 459 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 459 | 529 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 195 | 529 | 334 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 456 | 456 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | char * | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __src_00 | (register, 0x4098, 8) | 0x36163c | CAST@0x361604, CAST@0x361610, COPY@0x361638 |
| bVar4 | (register, 0x40b8, 1) | 0x36163c | MULTIEQUAL@0x36163c, INT_AND@0x3615ec, INT_AND@0x3615f8 |
| source | (register, 0x40c0, 8) | 0x36163c | LOAD@0x36163c, PTRADD@0x361600, LOAD@0x361614, PTRADD@0x361638 |
| __src | (unique, 0x3b500, 8) | 0x3615f0 | CALL@0x3615fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36163c | MULTIEQUAL@0x36163c, INT_NOTEQUAL@0x361674, INDIRECT@0x36169c, INDIRECT@0x3615fc |

### SSA Def-Use Graph

Nodes: 24 | Edges: 65

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36159c | — |
| block_1 | BlockNode | B1 | 0x36163c | — |
| block_2 | BlockNode | B2 | 0x361658 | — |
| block_3 | BlockNode | B3 | 0x361660 | — |
| block_4 | BlockNode | B4 | 0x361648 | — |
| block_5 | BlockNode | B5 | 0x36166c | — |
| block_6 | BlockNode | B6 | 0x36167c | — |
| block_7 | BlockNode | B7 | 0x36169c | — |
| block_8 | BlockNode | B8 | 0x36164c | — |
| block_9 | BlockNode | B9 | 0x3615e4 | — |
| block_10 | BlockNode | B10 | 0x3615f0 | — |
| block_11 | BlockNode | B11 | 0x3615f0 | — |
| block_12 | BlockNode | B12 | 0x361638 | — |
| stmt_0 | StmtNode | call | 0x3615bc | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3615c0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3615c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3615c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3615d0 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3615d4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3615d8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (const, 0x810d38, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3615e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x361630, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3615e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3615e0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3615e0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3615e4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7d, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3615ec | 12 |
| expr_25 | ExprNode | (unique, 0x7e800, 1) (register, 0x40b8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3615f0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3615f0 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3615f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3615f0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3615f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3615f0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x7e800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3615f4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3615f8 | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 1) (register, 0x40b8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3615fc | 21 |
| expr_43 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3615fc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x361600 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d3, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x361600 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x361604 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (unique, 0x100000db, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x361604 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x361604 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x361608 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_58 | StmtNode | call | 0x361610 | 29 |
| expr_59 | ExprNode | None (ram, 0x3264e0, 8), (unique, 0x23700, 8), (unique, 0x100000eb, 8), (regi... | — | — |
| stmt_60 | StmtNode | assignment | 0x361610 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x361610 | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | load | 0x361614 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x361618 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36161c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7b, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x361624 | 35 |
| expr_71 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x361628 | 36 |
| expr_73 | ExprNode | None (ram, 0x31d2d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x361628 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36162c | 38 |
| expr_77 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36162c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36162c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x361638 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x361638 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x361638 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4098, 8) | — | — |
| stmt_88 | StmtNode | load | 0x36163c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36163c | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000008a, 8), (unique, 0x10000092, 8), (uniq... | — | — |
| stmt_92 | StmtNode | assignment | 0x36163c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (register, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x36163c | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, ... | — | — |
| stmt_96 | StmtNode | assignment | 0x36163c | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (unique, 0x100000a2, 8), (unique, 0x100000aa, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x361644 | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (const, 0x7a, 1), (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x361644 | 50 |
| expr_101 | ExprNode | None (ram, 0x361658, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x361648 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x361648 | 52 |
| expr_105 | ExprNode | None (ram, 0x36166c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x36164c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3b, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x361650 | 54 |
| expr_109 | ExprNode | None (ram, 0x361638, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x361658 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7b, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x36165c | 56 |
| expr_113 | ExprNode | None (ram, 0x3615e4, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x361660 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7d, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x361664 | 58 |
| expr_117 | ExprNode | None (ram, 0x361638, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x36166c | 59 |
| expr_119 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x36166c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36166c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x361674 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x361678 | 63 |
| expr_127 | ExprNode | None (ram, 0x36169c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | return | 0x361698 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x36169c | 65 |
| expr_131 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_132 | StmtNode | return | 0x36169c | 66 |
| expr_133 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36169c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3615bc | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3615c0 | (unique, 0x100000ba, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000ba, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x3615c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3615c0 | (unique, 0xc200, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8) | inferred |
| 4 | 0x3615d0 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x3615d4 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 6 | 0x3615d8 | (unique, 0x23700, 8) = copy((const, 0x810d38, 8)) | (unique, 0x23700, 8) | (const, 0x810d38, 8) | inferred |
| 7 | 0x3615e0 | branch((ram, 0x361630, 1)) |  | (ram, 0x361630, 1) | inferred |
| 8 | 0x3615e0 | (unique, 0x10000092, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x3615e0 | (unique, 0x100000aa, 8) = copy((unique, 0x100000c2, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000c2, 8) | inferred |
| 10 | 0x3615e0 | (unique, 0x100000c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3615e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x7d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7d, 1) | inferred |
| 12 | 0x3615ec | (unique, 0x7e800, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x7e800, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3615f0 | if ((unique, 0x1000005c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000005c, 1) | inferred |
| 14 | 0x3615f0 | (unique, 0x3b500, 8) = phi((unique, 0x1000007a, 8), (unique, 0x10000082, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000007a, 8), (unique, 0x10000082, 8) | inferred |
| 15 | 0x3615f0 | (unique, 0x1000005c, 1) = bool_negate((unique, 0x100000d2, 1)) | (unique, 0x1000005c, 1) | (unique, 0x100000d2, 1) | inferred |
| 16 | 0x3615f0 | (unique, 0x1000007a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000007a, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x3615f0 | (unique, 0x10000082, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000082, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x3615f0 | (unique, 0x100000d2, 1) = cast((unique, 0x7e800, 1)) | (unique, 0x100000d2, 1) | (unique, 0x7e800, 1) | inferred |
| 19 | 0x3615f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 20 | 0x3615f8 | (unique, 0x24900, 1) = int_and((register, 0x40b8, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x40b8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3615fc | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 22 | 0x3615fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 23 | 0x361600 | (unique, 0x100000d3, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x361600 | (unique, 0x23700, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d3, 8) | inferred |
| 25 | 0x361604 | (register, 0x4010, 8) = (unique, 0x100000db, 8) - (unique, 0x100000e3, 8) | (register, 0x4010, 8) | (unique, 0x100000db, 8), (unique, 0x100000e3, 8) | exact |
| 26 | 0x361604 | (unique, 0x100000db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000db, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x361604 | (unique, 0x100000e3, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000e3, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x361608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 29 | 0x361610 | (ram, 0x3264e0, 8)((unique, 0x23700, 8), (unique, 0x100000eb, 8), (register, 0x4010, 8)) |  | (ram, 0x3264e0, 8), (unique, 0x23700, 8), (unique, 0x100000eb, 8), ... | inferred |
| 30 | 0x361610 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | inferred |
| 31 | 0x361610 | (unique, 0x100000eb, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000eb, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x361614 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 33 | 0x361618 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 34 | 0x36161c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7b, 1) | inferred |
| 35 | 0x361624 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (register, 0x108, 1) | inferred |
| 36 | 0x361628 | (ram, 0x31d2d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d2d0, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x361628 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb2, 4) | inferred |
| 38 | 0x36162c | (unique, 0x1000009a, 8) = copy((unique, 0x100000f3, 8)) | (unique, 0x1000009a, 8) | (unique, 0x100000f3, 8) | inferred |
| 39 | 0x36162c | (unique, 0x100000b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b2, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x36162c | (unique, 0x100000f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f3, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x361638 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x361638 | (unique, 0x1000008a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008a, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x361638 | (unique, 0x100000a2, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000a2, 8) | (register, 0x4098, 8) | inferred |
| 44 | 0x36163c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 45 | 0x36163c | (register, 0x40c0, 8) = phi((unique, 0x1000008a, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8)) | (register, 0x40c0, 8) | (unique, 0x1000008a, 8), (unique, 0x10000092, 8), (unique, 0x100000... | inferred |
| 46 | 0x36163c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8), (stack, 0xff... | inferred |
| 47 | 0x36163c | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x5a100, 1) | inferred |
| 48 | 0x36163c | (register, 0x4098, 8) = phi((unique, 0x100000a2, 8), (unique, 0x100000aa, 8), (unique, 0x100000b2, 8)) | (register, 0x4098, 8) | (unique, 0x100000a2, 8), (unique, 0x100000aa, 8), (unique, 0x100000... | inferred |
| 49 | 0x361644 | (unique, 0x2800, 1) = int_less((const, 0x7a, 1), (unique, 0x4a100, 1)) | (unique, 0x2800, 1) | (const, 0x7a, 1), (unique, 0x4a100, 1) | inferred |
| 50 | 0x361644 | if ((unique, 0x2800, 1)) goto (ram, 0x361658, 1) |  | (ram, 0x361658, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x361648 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x361648 | if ((unique, 0x31500, 1)) goto (ram, 0x36166c, 1) |  | (ram, 0x36166c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x36164c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 54 | 0x361650 | if ((register, 0x108, 1)) goto (ram, 0x361638, 1) |  | (ram, 0x361638, 1), (register, 0x108, 1) | inferred |
| 55 | 0x361658 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7b, 1) | inferred |
| 56 | 0x36165c | if ((register, 0x108, 1)) goto (ram, 0x3615e4, 1) |  | (ram, 0x3615e4, 1), (register, 0x108, 1) | inferred |
| 57 | 0x361660 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7d, 1) | inferred |
| 58 | 0x361664 | if ((register, 0x108, 1)) goto (ram, 0x361638, 1) |  | (ram, 0x361638, 1), (register, 0x108, 1) | inferred |
| 59 | 0x36166c | (unique, 0x100000ca, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000ca, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 60 | 0x36166c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x36166c | (unique, 0xc200, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8) | inferred |
| 62 | 0x361674 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 63 | 0x361678 | if ((register, 0x108, 1)) goto (ram, 0x36169c, 1) |  | (ram, 0x36169c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x361698 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x36169c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 66 | 0x36169c | return  |  | (const, 0x1, 4) | inferred |
| 67 | 0x36169c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x36159c\n0x3615e0"]
    BB1["Block 1\n0x36163c\n0x361644"]
    BB2["Block 2\n0x361658\n0x36165c"]
    BB3["Block 3\n0x361660\n0x361664"]
    BB4["Block 4\n0x361648\n0x361648"]
    BB5["Block 5\n0x36166c\n0x361678"]
    BB6["Block 6\n0x36167c\n0x361698"]
    BB7["Block 7\n0x36169c\n0x36169c"]
    BB8["Block 8\n0x36164c\n0x361650"]
    BB9["Block 9\n0x3615e4\n0x3615f0"]
    BB10["Block 10\n0x3615f0\n0x3615f0"]
    BB11["Block 11\n0x3615f0\n0x36162c"]
    BB12["Block 12\n0x361638\n0x361638"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB1
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36159c | 0x3615e0 | 0 | 1 |
| 1 | 0x36163c | 0x361644 | 3 | 2 |
| 2 | 0x361658 | 0x36165c | 1 | 2 |
| 3 | 0x361660 | 0x361664 | 1 | 2 |
| 4 | 0x361648 | 0x361648 | 1 | 2 |
| 5 | 0x36166c | 0x361678 | 1 | 2 |
| 6 | 0x36167c | 0x361698 | 1 | 0 |
| 7 | 0x36169c | 0x36169c | 1 | 0 |
| 8 | 0x36164c | 0x361650 | 1 | 2 |
| 9 | 0x3615e4 | 0x3615f0 | 3 | 2 |
| 10 | 0x3615f0 | 0x3615f0 | 1 | 1 |
| 11 | 0x3615f0 | 0x36162c | 2 | 1 |
| 12 | 0x361638 | 0x361638 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x36159c\n0x3615e3"]
    BB1["Block 1\n0x3615e4\n0x36162f"]
    BB2["Block 2\n0x361630\n0x361637"]
    BB3["Block 3\n0x361638\n0x36163b"]
    BB4["Block 4\n0x36163c\n0x361647"]
    BB5["Block 5\n0x361648\n0x36164b"]
    BB6["Block 6\n0x36164c\n0x361653"]
    BB7["Block 7\n0x361654\n0x361657"]
    BB8["Block 8\n0x361658\n0x36165f"]
    BB9["Block 9\n0x361660\n0x361667"]
    BB10["Block 10\n0x361668\n0x36166b"]
    BB11["Block 11\n0x36166c\n0x36167b"]
    BB12["Block 12\n0x36167c\n0x36169b"]
    BB13["Block 13\n0x36169c\n0x36169f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB1
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB1
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36159c | 0x3615e3 | 18 |
| 1 | 0x3615e4 | 0x36162f | 19 |
| 2 | 0x361630 | 0x361637 | 2 |
| 3 | 0x361638 | 0x36163b | 1 |
| 4 | 0x36163c | 0x361647 | 3 |
| 5 | 0x361648 | 0x36164b | 1 |
| 6 | 0x36164c | 0x361653 | 2 |
| 7 | 0x361654 | 0x361657 | 1 |
| 8 | 0x361658 | 0x36165f | 2 |
| 9 | 0x361660 | 0x361667 | 2 |
| 10 | 0x361668 | 0x36166b | 1 |
| 11 | 0x36166c | 0x36167b | 4 |
| 12 | 0x36167c | 0x36169b | 8 |
| 13 | 0x36169c | 0x36169f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 1 | 9 |
| 1 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x3264e0, 8) |
| call_arg | callee: (ram, 0x31d2d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OutputShaderCode["OutputShaderCode"]
    None_callee[""]
    OutputShaderCode -->|"call"| None_callee
    strcpy_callee["strcpy"]
    OutputShaderCode -->|"call"| strcpy_callee
    strncat_callee["strncat"]
    OutputShaderCode -->|"call"| strncat_callee
    OS_DebugOut_callee["OS_DebugOut"]
    OutputShaderCode -->|"call"| OS_DebugOut_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    OutputShaderCode -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3615bc` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3615fc` | No | Yes | strcpy |
| `strncat` | `<EXTERNAL>` | `0x3264e0` | `0x361610` | No | Yes | strncat |
| `OS_DebugOut` | `—` | `0x31d2d0` | `0x361628` | No | Yes | OS_DebugOut |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x36169c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868368` | — | — | INDIRECTION | No | Yes |
| `0x88d7f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | OutputShaderCode | — | WRITE | Yes | Yes |
