# Function: `NVDefaultLog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42e904` |
| **Signature** | `void NVDefaultLog(ENVLogLevel inLevel, char * inTag, char * inMessage, char * inDetails, ...)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x42e904` .. `0x42ea03` |

## Function Metadata

**Comment:**

nv_log.cpp:123
DWARF DIE: 24b3b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42e904
 * Signature: void NVDefaultLog(ENVLogLevel inLevel, char * inTag, char * inMessage, char * inDetails, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: vsprintf @ 0x3279a0 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95dcb8, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ENVLogLevel | ENVLogLevel
 * TYPE: long | long
 * TYPE: char * | char
 */

/* nv_log.cpp:123
   DWARF DIE: 24b3b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVDefaultLog(ENVLogLevel inLevel,char *inTag,char *inMessage,char *inDetails,...)

{
  long lVar1;
  char acStack_4048 [16384];
  long local_48;
  
                    /* Unresolved local var: char[16384] theFormattedDetails@[DW_OP_breg31(sp):
                       +200]
                       Unresolved local var: va_list theVAList@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  memset(acStack_4048,0,0x4000);
  if ((g_NVLogMask & (ulong)inLevel) != 0) {
    vsprintf(acStack_4048,inDetails,&stack0xffffffffffffbf98);
    (*NVLogMessage)(inLevel,inTag,inMessage,acStack_4048);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42e938` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x42e93c` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x42e93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x42e93c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 4 | `0x42e948` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x42e94c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x42e960` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 7 | `0x42e960` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42e960` | **INDIRECT** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42e960` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42e974` | **INT_AND** | `(register, 0x4040, 8)` | `(ram, 0x95dca8, 8), (register, 0x40a8, 8)` | Bitwise AND |
| 11 | `0x42e978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x42e978` | **CBRANCH** | `` | `(ram, 0x42e9d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x42e99c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x42e9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x42e9b0` | **CALL** | `` | `(ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (uni...` | Direct function call |
| 16 | `0x42e9b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42e9b0` | **INDIRECT** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42e9b0` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42e9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42e9d0` | **CALLIND** | `` | `(ram, 0x95dcb8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 21 | `0x42e9d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42e9d0` | **INDIRECT** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42e9d0` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42e9d4` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 25 | `0x42e9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x42e9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x42e9d4` | **MULTIEQUAL** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8), (ram, 0x95dca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x42e9d4` | **MULTIEQUAL** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x42e9d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 30 | `0x42e9dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 31 | `0x42e9e0` | **CBRANCH** | `` | `(ram, 0x42ea00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x42e9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x42e9fc` | **COPY** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8)` | Direct copy/assignment of a value |
| 34 | `0x42e9fc` | **COPY** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8)` | Direct copy/assignment of a value |
| 35 | `0x42ea00` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 36 | `0x42ea00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 37 | `0x42ea00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42ea00` | **INDIRECT** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42ea00` | **COPY** | `(ram, 0x95dca8, 8)` | `(ram, 0x95dca8, 8)` | Direct copy/assignment of a value |
| 40 | `0x42ea00` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42ea00` | **COPY** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inLevel | (register, 0x4000, 4) | ? | — | 67 | 176 | 109 |
| local_48 | (register, 0x4040, 8) | ? | — | 64 | 618 | 554 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 618 | 622 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 619 | 620 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 620 | 622 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 185 | 622 | 437 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 621 | 621 | 0 |
| inTag | (register, 0x4008, 8) | ? | — | 176 | 176 | 0 |
| inMessage | (register, 0x4010, 8) | ? | — | 176 | 176 | 0 |
| inDetails | (register, 0x4018, 8) | ? | — | 158 | 158 | 0 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 63 | 248 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inLevel | ENVLogLevel | 1 |
| inTag | char * | 1 |
| inMessage | char * | 1 |
| inDetails | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x42e9d4 | INT_EQUAL@0x42e9dc, INDIRECT@0x42ea00 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42e904 | — |
| block_1 | BlockNode | B1 | 0x42e97c | — |
| block_2 | BlockNode | B2 | 0x42e9d4 | — |
| block_3 | BlockNode | B3 | 0x42ea00 | — |
| block_4 | BlockNode | B4 | 0x42e9e4 | — |
| stmt_0 | StmtNode | call | 0x42e938 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x42e93c | 1 |
| expr_3 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x42e93c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42e93c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42e948 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42e94c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfb8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x42e960 | 6 |
| expr_13 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x400... | — | — |
| stmt_14 | StmtNode | assignment | 0x42e960 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42e960 | 8 |
| expr_17 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8), (const, 0x53, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42e960 | 9 |
| expr_19 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0x53, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42e974 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x95dca8, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42e978 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x42e978 | 12 |
| expr_25 | ExprNode | None (ram, 0x42e9d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x42e99c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42e9a0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_30 | StmtNode | call | 0x42e9b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (unique... | — | — |
| stmt_32 | StmtNode | assignment | 0x42e9b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42e9b0 | 17 |
| expr_35 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8), (const, 0x9e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42e9b0 | 18 |
| expr_37 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0x9e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42e9bc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfb8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x42e9d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x95dcb8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_42 | StmtNode | assignment | 0x42e9d0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42e9d0 | 22 |
| expr_45 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8), (const, 0xb0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42e9d0 | 23 |
| expr_47 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0xb0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42e9d4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x42e9d4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x42e9d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x42e9d4 | 27 |
| expr_55 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8), (ram, 0x95dca8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42e9d4 | 28 |
| expr_57 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42e9d4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42e9dc | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x42e9e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x42ea00, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | return | 0x42e9fc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42e9fc | 33 |
| expr_67 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42e9fc | 34 |
| expr_69 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x42ea00 | 35 |
| expr_71 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_72 | StmtNode | return | 0x42ea00 | 36 |
| expr_73 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x42ea00 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xeb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42ea00 | 38 |
| expr_77 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8), (const, 0xeb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42ea00 | 39 |
| expr_79 | ExprNode | (ram, 0x95dca8, 8) (ram, 0x95dca8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x42ea00 | 40 |
| expr_81 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0xeb, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42ea00 | 41 |
| expr_83 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42e938 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x42e93c | (unique, 0x100000aa, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000aa, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x42e93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x42e93c | (unique, 0xc200, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8) | inferred |
| 4 | 0x42e948 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x42e94c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfb8, 8) | inferred |
| 6 | 0x42e960 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4000, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 7 | 0x42e960 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 8 | 0x42e960 | (ram, 0x95dca8, 8) = indirect((ram, 0x95dca8, 8), (const, 0x53, 4)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8), (const, 0x53, 4) | inferred |
| 9 | 0x42e960 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0x53, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0x53, 4) | inferred |
| 10 | 0x42e974 | (register, 0x4040, 8) = int_and((ram, 0x95dca8, 8), (register, 0x40a8, 8)) | (register, 0x4040, 8) | (ram, 0x95dca8, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x42e978 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x42e978 | if ((unique, 0x31600, 1)) goto (ram, 0x42e9d4, 1) |  | (ram, 0x42e9d4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x42e99c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfb8, 8) | inferred |
| 14 | 0x42e9a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 15 | 0x42e9b0 | (ram, 0x3279a0, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (u... | inferred |
| 16 | 0x42e9b0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9e, 4) | inferred |
| 17 | 0x42e9b0 | (ram, 0x95dca8, 8) = indirect((ram, 0x95dca8, 8), (const, 0x9e, 4)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8), (const, 0x9e, 4) | inferred |
| 18 | 0x42e9b0 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0x9e, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0x9e, 4) | inferred |
| 19 | 0x42e9bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfb8, 8) | inferred |
| 20 | 0x42e9d0 | (ram, 0x95dcb8, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x95dcb8, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 21 | 0x42e9d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb0, 4) | inferred |
| 22 | 0x42e9d0 | (ram, 0x95dca8, 8) = indirect((ram, 0x95dca8, 8), (const, 0xb0, 4)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8), (const, 0xb0, 4) | inferred |
| 23 | 0x42e9d0 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0xb0, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0xb0, 4) | inferred |
| 24 | 0x42e9d4 | (unique, 0x100000b2, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000b2, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 25 | 0x42e9d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x42e9d4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 27 | 0x42e9d4 | (ram, 0x95dca8, 8) = phi((ram, 0x95dca8, 8), (ram, 0x95dca8, 8)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8), (ram, 0x95dca8, 8) | inferred |
| 28 | 0x42e9d4 | (ram, 0x95dcb8, 8) = phi((ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8) | inferred |
| 29 | 0x42e9d4 | (unique, 0xc200, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8) | inferred |
| 30 | 0x42e9dc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 31 | 0x42e9e0 | if ((register, 0x108, 1)) goto (ram, 0x42ea00, 1) |  | (ram, 0x42ea00, 1), (register, 0x108, 1) | inferred |
| 32 | 0x42e9fc | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x42e9fc | (ram, 0x95dca8, 8) = copy((ram, 0x95dca8, 8)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8) | inferred |
| 34 | 0x42e9fc | (ram, 0x95dcb8, 8) = copy((ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8) | inferred |
| 35 | 0x42ea00 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 36 | 0x42ea00 | return  |  | (const, 0x1, 4) | inferred |
| 37 | 0x42ea00 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xeb, 4) | inferred |
| 38 | 0x42ea00 | (ram, 0x95dca8, 8) = indirect((ram, 0x95dca8, 8), (const, 0xeb, 4)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8), (const, 0xeb, 4) | inferred |
| 39 | 0x42ea00 | (ram, 0x95dca8, 8) = copy((ram, 0x95dca8, 8)) | (ram, 0x95dca8, 8) | (ram, 0x95dca8, 8) | inferred |
| 40 | 0x42ea00 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0xeb, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0xeb, 4) | inferred |
| 41 | 0x42ea00 | (ram, 0x95dcb8, 8) = copy((ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16656 | local_4110 | undefined1[16] | local | 0 | 0 | 0 |
| -16624 | local_40f0 | undefined1[16] | local | 0 | 0 | 0 |
| -16592 | local_40d0 | undefined1[16] | local | 0 | 0 | 0 |
| -16560 | local_40b0 | undefined1[16] | local | 0 | 0 | 0 |
| -16520 | local_4088 | undefined8 | local | 0 | 0 | 0 |
| -16504 | local_4078 | undefined8 | local | 0 | 0 | 0 |
| -16488 | local_4068 | undefined8 | local | 0 | 0 | 0 |
| -16472 | local_4058 | undefined8 | local | 0 | 0 | 0 |
| -16464 | local_4050 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42e904\n0x42e978"]
    BB1["Block 1\n0x42e97c\n0x42e9d0"]
    BB2["Block 2\n0x42e9d4\n0x42e9e0"]
    BB3["Block 3\n0x42ea00\n0x42ea00"]
    BB4["Block 4\n0x42e9e4\n0x42e9fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42e904 | 0x42e978 | 0 | 2 |
| 1 | 0x42e97c | 0x42e9d0 | 1 | 1 |
| 2 | 0x42e9d4 | 0x42e9e0 | 2 | 2 |
| 3 | 0x42ea00 | 0x42ea00 | 1 | 0 |
| 4 | 0x42e9e4 | 0x42e9fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42e904\n0x42e97b"]
    BB1["Block 1\n0x42e97c\n0x42e9d3"]
    BB2["Block 2\n0x42e9d4\n0x42e9e3"]
    BB3["Block 3\n0x42e9e4\n0x42e9ff"]
    BB4["Block 4\n0x42ea00\n0x42ea03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42e904 | 0x42e97b | 30 |
| 1 | 0x42e97c | 0x42e9d3 | 22 |
| 2 | 0x42e9d4 | 0x42e9e3 | 4 |
| 3 | 0x42e9e4 | 0x42e9ff | 7 |
| 4 | 0x42ea00 | 0x42ea03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inLevel | ENVLogLevel |
| parameter | inTag | char * |
| parameter | inMessage | char * |
| parameter | inDetails | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3279a0, 8) |
| call_arg | callee: (ram, 0x95dcb8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    NVDefaultLog["NVDefaultLog"]
    None_callee[""]
    NVDefaultLog -->|"call"| None_callee
    memset_callee["memset"]
    NVDefaultLog -->|"call"| memset_callee
    vsprintf_callee["vsprintf"]
    NVDefaultLog -->|"call"| vsprintf_callee
    None_callee[""]
    NVDefaultLog --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    NVDefaultLog -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x42e938` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x42e960` | No | Yes | memset |
| `vsprintf` | `<EXTERNAL>` | `0x3279a0` | `0x42e9b0` | No | Yes | vsprintf |
| `(ram, 0x95dcb8, 8)` | `—` | `(ram, 0x95dcb8, 8)` | `0x42e9d0` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x42ea00` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95dcb0` | — | — | DATA | No | Yes |
| `0x86d920` | — | — | INDIRECTION | No | Yes |
| `0x8a36f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NVDefaultLog | — | WRITE | Yes | Yes |
