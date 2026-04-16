# Function: `StartThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4051f0` |
| **Signature** | `ALvoid * StartThread(_func_ALuint_ALvoid_ptr * func, ALvoid * ptr)` |
| **Return Type** | `ALvoid *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x4051f0` .. `0x4052b3` |

## Function Metadata

**Comment:**

alcThread.c:116
DWARF DIE: 21919c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4051f0
 * Signature: ALvoid * StartThread(_func_ALuint_ALvoid_ptr * func, ALvoid * ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: pthread_attr_init @ 0x3284a0 | <EXTERNAL>
 * CALLEE: pthread_attr_setstacksize @ 0x32e5c0 | <EXTERNAL>
 * CALLEE: pthread_attr_destroy @ 0x324fd0 | <EXTERNAL>
 * CALLEE: pthread_create @ 0x327250 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: _func_ALuint_ALvoid_ptr * | _func_ALuint_ALvoid_ptr
 * TYPE: long | long
 * TYPE: ALvoid * | ALvoid
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 */

/* alcThread.c:116
   DWARF DIE: 21919c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid * StartThread(_func_ALuint_ALvoid_ptr *func,ALvoid *ptr)

{
  long lVar1;
  int iVar2;
  undefined8 *__arg;
  pthread_attr_t pStack_70;
  long local_38;
  
                    /* Unresolved local var: ThreadInfo * inf@[???]
                       Unresolved local var: pthread_attr_t attr@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __arg = malloc(0x20);
  if (__arg != (undefined8 *)0x0) {
    iVar2 = pthread_attr_init(&pStack_70);
    if (iVar2 == 0) {
      iVar2 = pthread_attr_setstacksize(&pStack_70,0x100000);
      if (iVar2 == 0) {
        *__arg = func;
        __arg[1] = ptr;
        iVar2 = pthread_create(__arg + 3,&pStack_70,StarterFunc,__arg);
        pthread_attr_destroy(&pStack_70);
        if (iVar2 == 0) goto LAB_00405288;
      }
      else {
        pthread_attr_destroy(&pStack_70);
      }
    }
    free(__arg);
    __arg = (undefined8 *)0x0;
  }
LAB_00405288:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return __arg;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4051f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4051f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4051f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4051f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4051f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x405204` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x405208` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 7 | `0x405208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x405208` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 9 | `0x40521c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 10 | `0x40521c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x405224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x405224` | **CBRANCH** | `` | `(ram, 0x405288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40522c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3284a0, 8), (register, 0x8, 8)` | Direct function call |
| 14 | `0x40522c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x405230` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x405230` | **CBRANCH** | `` | `(ram, 0x40527c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40523c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e5c0, 8), (register, 0x8, 8), (const, 0x100000, 8)` | Direct function call |
| 18 | `0x40523c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x405240` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x405240` | **CBRANCH** | `` | `(ram, 0x405250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x405248` | **CALL** | `` | `(ram, 0x324fd0, 8), (register, 0x8, 8)` | Direct function call |
| 22 | `0x405248` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x40524c` | **BRANCH** | `` | `(ram, 0x40527c, 1)` | Unconditional jump to target address |
| 24 | `0x405254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x405264` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x405264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 27 | `0x405264` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x405268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327250, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 29 | `0x405268` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x405268` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x4052b4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x405274` | **CALL** | `` | `(ram, 0x324fd0, 8), (register, 0x8, 8)` | Direct function call |
| 32 | `0x405274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x405278` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x405278` | **CBRANCH** | `` | `(ram, 0x405288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x40527c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x405280` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x405280` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x405284` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x405288` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 40 | `0x405288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x405288` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x405288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x405288` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 44 | `0x405290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 45 | `0x405294` | **CBRANCH** | `` | `(ram, 0x4052b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x405298` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x4052ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x4052b0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 49 | `0x4052b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 50 | `0x4052b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| func | (register, 0x4000, 8) | ? | — | 126 | 126 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 355 | 327 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 355 | 364 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 356 | 363 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 357 | 360 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 360 | 363 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 358 | 359 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 359 | 364 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 361 | 363 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 361 | 364 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 67 | 364 | 297 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 362 | 362 | 0 |
| ptr | (register, 0x4008, 8) | ? | — | 128 | 128 | 0 |
| __arg | (register, 0x4000, 8) | ? | — | 36 | 440 | 404 |
| __arg | (register, 0x4098, 8) | ? | — | 74 | 341 | 267 |
| __arg | (register, 0x4098, 8) | ? | — | 58 | 341 | 283 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 27 | 158 | 131 |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 130 | 135 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| func | _func_ALuint_ALvoid_ptr * | 1 |
| ptr | ALvoid * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| func | _func_ALuint_ALvoid_ptr * | (register, 0x4000, 8) |
| __arg | undefined8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x40527c | INDIRECT@0x405280 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x405288 | INT_EQUAL@0x405290, INDIRECT@0x4052b0 |
| __arg | (register, 0x4098, 8) | 0x405288 | COPY@0x405298 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 50

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4051f0 | — |
| block_1 | BlockNode | B1 | 0x405228 | — |
| block_2 | BlockNode | B2 | 0x405234 | — |
| block_3 | BlockNode | B3 | 0x405250 | — |
| block_4 | BlockNode | B4 | 0x405244 | — |
| block_5 | BlockNode | B5 | 0x40527c | — |
| block_6 | BlockNode | B6 | 0x405288 | — |
| block_7 | BlockNode | B7 | 0x4052b0 | — |
| block_8 | BlockNode | B8 | 0x405298 | — |
| stmt_0 | StmtNode | assignment | 0x4051f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4051f0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4051f0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4051f0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4051f0 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | call | 0x405204 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x405208 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x405208 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x405208 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_18 | StmtNode | call | 0x40521c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x40521c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x405224 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x405224 | 12 |
| expr_25 | ExprNode | None (ram, 0x405288, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x40522c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3284a0, 8), (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x40522c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x405230 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x405230 | 16 |
| expr_33 | ExprNode | None (ram, 0x40527c, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | call | 0x40523c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32e5c0, 8), (register, 0x8, 8), (const, 0x10000... | — | — |
| stmt_36 | StmtNode | assignment | 0x40523c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x405240 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x405240 | 20 |
| expr_41 | ExprNode | None (ram, 0x405250, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x405248 | 21 |
| expr_43 | ExprNode | None (ram, 0x324fd0, 8), (register, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x405248 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40524c | 23 |
| expr_47 | ExprNode | None (ram, 0x40527c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x405254 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x405264 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x405264 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x405264 | 27 |
| expr_55 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x405268 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x327250, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x405268 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x405268 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x4052b4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x405274 | 31 |
| expr_63 | ExprNode | None (ram, 0x324fd0, 8), (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x405274 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x86, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x405278 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x405278 | 34 |
| expr_69 | ExprNode | None (ram, 0x405288, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40527c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | call | 0x405280 | 36 |
| expr_73 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x405280 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x405284 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x405288 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | load | 0x405288 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x405288 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x405288 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x405288 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x405290 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x405294 | 45 |
| expr_91 | ExprNode | None (ram, 0x4052b0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x405298 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | return | 0x4052ac | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4052b0 | 48 |
| expr_97 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_98 | StmtNode | return | 0x4052b0 | 49 |
| expr_99 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4052b0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4051f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4051f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x4051f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x4051f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x4051f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x405204 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 6 | 0x405208 | (unique, 0x100000a3, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000a3, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 7 | 0x405208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x405208 | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 9 | 0x40521c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 10 | 0x40521c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x24, 4) | inferred |
| 11 | 0x405224 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x405224 | if ((unique, 0x31600, 1)) goto (ram, 0x405288, 1) |  | (ram, 0x405288, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x40522c | (register, 0x4000, 4) = (ram, 0x3284a0, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x3284a0, 8), (register, 0x8, 8) | inferred |
| 14 | 0x40522c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x405230 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x405230 | if ((unique, 0x31300, 1)) goto (ram, 0x40527c, 1) |  | (ram, 0x40527c, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x40523c | (register, 0x4000, 4) = (ram, 0x32e5c0, 8)((register, 0x8, 8), (const, 0x100000, 8)) | (register, 0x4000, 4) | (ram, 0x32e5c0, 8), (register, 0x8, 8), (const, 0x100000, 8) | inferred |
| 18 | 0x40523c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | inferred |
| 19 | 0x405240 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x405240 | if ((unique, 0x31500, 1)) goto (ram, 0x405250, 1) |  | (ram, 0x405250, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x405248 | (ram, 0x324fd0, 8)((register, 0x8, 8)) |  | (ram, 0x324fd0, 8), (register, 0x8, 8) | inferred |
| 22 | 0x405248 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | inferred |
| 23 | 0x40524c | branch((ram, 0x40527c, 1)) |  | (ram, 0x40527c, 1) | inferred |
| 24 | 0x405254 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x405264 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 26 | 0x405264 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 27 | 0x405264 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x405268 | (register, 0x4000, 4) = (ram, 0x327250, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x10000063, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327250, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 29 | 0x405268 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | inferred |
| 30 | 0x405268 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x4052b4, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x4052b4, 8) | inferred |
| 31 | 0x405274 | (ram, 0x324fd0, 8)((register, 0x8, 8)) |  | (ram, 0x324fd0, 8), (register, 0x8, 8) | inferred |
| 32 | 0x405274 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x86, 4) | inferred |
| 33 | 0x405278 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x405278 | if ((unique, 0x31500, 1)) goto (ram, 0x405288, 1) |  | (ram, 0x405288, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x40527c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 36 | 0x405280 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x405280 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x39, 4) | inferred |
| 38 | 0x405284 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x405288 | (unique, 0x100000ab, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000ab, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 40 | 0x405288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x405288 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x405288 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 43 | 0x405288 | (unique, 0xc200, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8) | inferred |
| 44 | 0x405290 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 45 | 0x405294 | if ((register, 0x108, 1)) goto (ram, 0x4052b0, 1) |  | (ram, 0x4052b0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x405298 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x4052ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4052b0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 49 | 0x4052b0 | return  |  | (const, 0x1, 4) | inferred |
| 50 | 0x4052b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4051f0\n0x405224"]
    BB1["Block 1\n0x405228\n0x405230"]
    BB2["Block 2\n0x405234\n0x405240"]
    BB3["Block 3\n0x405250\n0x405278"]
    BB4["Block 4\n0x405244\n0x40524c"]
    BB5["Block 5\n0x40527c\n0x405284"]
    BB6["Block 6\n0x405288\n0x405294"]
    BB7["Block 7\n0x4052b0\n0x4052b0"]
    BB8["Block 8\n0x405298\n0x4052ac"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4051f0 | 0x405224 | 0 | 2 |
| 1 | 0x405228 | 0x405230 | 1 | 2 |
| 2 | 0x405234 | 0x405240 | 1 | 2 |
| 3 | 0x405250 | 0x405278 | 1 | 2 |
| 4 | 0x405244 | 0x40524c | 1 | 1 |
| 5 | 0x40527c | 0x405284 | 3 | 1 |
| 6 | 0x405288 | 0x405294 | 3 | 2 |
| 7 | 0x4052b0 | 0x4052b0 | 1 | 0 |
| 8 | 0x405298 | 0x4052ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4051f0\n0x405227"]
    BB1["Block 1\n0x405228\n0x405233"]
    BB2["Block 2\n0x405234\n0x405243"]
    BB3["Block 3\n0x405244\n0x40524f"]
    BB4["Block 4\n0x405250\n0x40527b"]
    BB5["Block 5\n0x40527c\n0x405287"]
    BB6["Block 6\n0x405288\n0x405297"]
    BB7["Block 7\n0x405298\n0x4052af"]
    BB8["Block 8\n0x4052b0\n0x4052b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4051f0 | 0x405227 | 14 |
| 1 | 0x405228 | 0x405233 | 3 |
| 2 | 0x405234 | 0x405243 | 4 |
| 3 | 0x405244 | 0x40524f | 3 |
| 4 | 0x405250 | 0x40527b | 11 |
| 5 | 0x40527c | 0x405287 | 3 |
| 6 | 0x405288 | 0x405297 | 4 |
| 7 | 0x405298 | 0x4052af | 6 |
| 8 | 0x4052b0 | 0x4052b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | func | _func_ALuint_ALvoid_ptr * |
| parameter | ptr | ALvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3284a0, 8) |
| call_arg | callee: (ram, 0x32e5c0, 8) |
| call_arg | callee: (ram, 0x324fd0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x327250, 8) |
| call_arg | callee: (ram, 0x324fd0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    StartThread["StartThread"]
    null_start_playback_caller["null_start_playback"]
    null_start_playback_caller --> StartThread
    None_callee[""]
    StartThread -->|"call"| None_callee
    malloc_callee["malloc"]
    StartThread -->|"call"| malloc_callee
    pthread_attr_init_callee["pthread_attr_init"]
    StartThread -->|"call"| pthread_attr_init_callee
    pthread_attr_setstacksize_callee["pthread_attr_setstacksize"]
    StartThread -->|"call"| pthread_attr_setstacksize_callee
    pthread_attr_destroy_callee["pthread_attr_destroy"]
    StartThread -->|"call"| pthread_attr_destroy_callee
    pthread_create_callee["pthread_create"]
    StartThread -->|"call"| pthread_create_callee
    pthread_attr_destroy_callee["pthread_attr_destroy"]
    StartThread -->|"call"| pthread_attr_destroy_callee
    free_callee["free"]
    StartThread -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    StartThread -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `null_start_playback` | `—` | `0x419e04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x405204` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x40521c` | No | Yes | malloc |
| `pthread_attr_init` | `<EXTERNAL>` | `0x3284a0` | `0x40522c` | No | Yes | pthread_attr_init |
| `pthread_attr_setstacksize` | `<EXTERNAL>` | `0x32e5c0` | `0x40523c` | No | Yes | pthread_attr_setstacksize |
| `pthread_attr_destroy` | `<EXTERNAL>` | `0x324fd0` | `0x405248` | No | Yes | pthread_attr_destroy |
| `pthread_create` | `<EXTERNAL>` | `0x327250` | `0x405268` | No | Yes | pthread_create |
| `pthread_attr_destroy` | `<EXTERNAL>` | `0x324fd0` | `0x405274` | No | Yes | pthread_attr_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x405280` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4052b0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5e0` | — | — | INDIRECTION | No | Yes |
| `0x89e500` | — | — | DATA | No | Yes |
| `0x419e2c` | null_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
