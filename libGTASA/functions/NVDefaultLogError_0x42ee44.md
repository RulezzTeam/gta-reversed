# Function: `NVDefaultLogError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ee44` |
| **Signature** | `void NVDefaultLogError(char * inMessage, char * inDetails, ...)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x42ee44` .. `0x42ef33` |

## Function Metadata

**Comment:**

nv_log.cpp:250
DWARF DIE: 24b560
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ee44
 * Signature: void NVDefaultLogError(char * inMessage, char * inDetails, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: vsprintf @ 0x3279a0 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95dcb8, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 */

/* nv_log.cpp:250
   DWARF DIE: 24b560
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVDefaultLogError(char *inMessage,char *inDetails,...)

{
  long lVar1;
  char acStack_4038 [16384];
  long local_38;
  
                    /* Unresolved local var: char[16384] theFormattedDetails@[DW_OP_breg31(sp):
                       +216]
                       Unresolved local var: va_list theVAList@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(acStack_4038,0,0x4000);
  if (((byte)g_NVLogMask >> 4 & 1) != 0) {
    vsprintf(acStack_4038,inDetails,&stack0xffffffffffffbfa8);
    (*NVLogMessage)(NVLOGLEVEL_ERROR,"Log",inMessage,acStack_4038);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ee78` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x42ee7c` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x42ee7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x42ee7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 4 | `0x42ee88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42ee98` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x42ee98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42ee98` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42ee98` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42eea8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000085, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x42eea8` | **CBRANCH** | `` | `(ram, 0x42ef08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x42eea8` | **INT_RIGHT** | `(unique, 0x10000084, 1)` | `(ram, 0x95dca8, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x42eea8` | **INT_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x10000084, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x42eecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x42eed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x42eee0` | **CALL** | `` | `(ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 16 | `0x42eee0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42eee0` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42eee0` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42eefc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42ef04` | **CALLIND** | `` | `(ram, 0x95dcb8, 8), (const, 0x10, 4), (unique, 0x1000008c, 8), (regis...` | Indirect (virtual/computed) function call |
| 21 | `0x42ef04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42ef04` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42ef04` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42ef04` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x837b89, 8)` | Direct copy/assignment of a value |
| 25 | `0x42ef08` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 26 | `0x42ef08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x42ef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x42ef08` | **MULTIEQUAL** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (ram, 0x95dca8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x42ef08` | **MULTIEQUAL** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x42ef08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 31 | `0x42ef10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 32 | `0x42ef14` | **CBRANCH** | `` | `(ram, 0x42ef30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x42ef2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x42ef2c` | **COPY** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1)` | Direct copy/assignment of a value |
| 35 | `0x42ef2c` | **COPY** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8)` | Direct copy/assignment of a value |
| 36 | `0x42ef30` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 37 | `0x42ef30` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 38 | `0x42ef30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42ef30` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42ef30` | **COPY** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1)` | Direct copy/assignment of a value |
| 41 | `0x42ef30` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42ef30` | **COPY** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 63 | 246 | 183 |
| inMessage | (register, 0x4000, 8) | ? | — | 181 | 181 | 0 |
| inDetails | (register, 0x4008, 8) | ? | — | 156 | 156 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 64 | 623 | 559 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 623 | 627 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 624 | 625 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 625 | 627 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 190 | 627 | 437 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 626 | 626 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inMessage | char * | 1 |
| inDetails | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x42ef08 | INT_EQUAL@0x42ef10, INDIRECT@0x42ef30 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ee44 | — |
| block_1 | BlockNode | B1 | 0x42eeac | — |
| block_2 | BlockNode | B2 | 0x42ef08 | — |
| block_3 | BlockNode | B3 | 0x42ef30 | — |
| block_4 | BlockNode | B4 | 0x42ef18 | — |
| stmt_0 | StmtNode | call | 0x42ee78 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x42ee7c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x42ee7c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42ee7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42ee88 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x42ee98 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x400... | — | — |
| stmt_12 | StmtNode | assignment | 0x42ee98 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42ee98 | 7 |
| expr_15 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0x51, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42ee98 | 8 |
| expr_17 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0x51, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42eea8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000085, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x42eea8 | 10 |
| expr_21 | ExprNode | None (ram, 0x42ef08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x42eea8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000084, 1) (ram, 0x95dca8, 1), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42eea8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000085, 1) (unique, 0x10000084, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x42eecc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42eed0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfa8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x42eee0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_32 | StmtNode | assignment | 0x42eee0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42eee0 | 17 |
| expr_35 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0x9c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42eee0 | 18 |
| expr_37 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0x9c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42eefc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x42ef04 | 20 |
| expr_41 | ExprNode | None (ram, 0x95dcb8, 8), (const, 0x10, 4), (unique, 0x1000008c, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x42ef04 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42ef04 | 22 |
| expr_45 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0xb5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42ef04 | 23 |
| expr_47 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0xb5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42ef04 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (const, 0x837b89, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42ef08 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x42ef08 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42ef08 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x42ef08 | 28 |
| expr_57 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (ram, 0x95dca8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x42ef08 | 29 |
| expr_59 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42ef08 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42ef10 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x42ef14 | 32 |
| expr_65 | ExprNode | None (ram, 0x42ef30, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x42ef2c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42ef2c | 34 |
| expr_69 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x42ef2c | 35 |
| expr_71 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x42ef30 | 36 |
| expr_73 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_74 | StmtNode | return | 0x42ef30 | 37 |
| expr_75 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42ef30 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xea, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42ef30 | 39 |
| expr_79 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0xea, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42ef30 | 40 |
| expr_81 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x42ef30 | 41 |
| expr_83 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0xea, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42ef30 | 42 |
| expr_85 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ee78 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x42ee7c | (unique, 0x100000b4, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000b4, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x42ee7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x42ee7c | (unique, 0xc200, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8) | inferred |
| 4 | 0x42ee88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | inferred |
| 5 | 0x42ee98 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4000, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x42ee98 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 7 | 0x42ee98 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0x51, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0x51, 4) | inferred |
| 8 | 0x42ee98 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0x51, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0x51, 4) | inferred |
| 9 | 0x42eea8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000085, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000085, 1), (const, 0x0, 1) | inferred |
| 10 | 0x42eea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x42ef08, 1) |  | (ram, 0x42ef08, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x42eea8 | (unique, 0x10000084, 1) = int_right((ram, 0x95dca8, 1), (const, 0x4, 4)) | (unique, 0x10000084, 1) | (ram, 0x95dca8, 1), (const, 0x4, 4) | inferred |
| 12 | 0x42eea8 | (unique, 0x10000085, 1) = int_and((unique, 0x10000084, 1), (const, 0x1, 1)) | (unique, 0x10000085, 1) | (unique, 0x10000084, 1), (const, 0x1, 1) | inferred |
| 13 | 0x42eecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | inferred |
| 14 | 0x42eed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfa8, 8) | inferred |
| 15 | 0x42eee0 | (ram, 0x3279a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 16 | 0x42eee0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4) | inferred |
| 17 | 0x42eee0 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0x9c, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0x9c, 4) | inferred |
| 18 | 0x42eee0 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0x9c, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0x9c, 4) | inferred |
| 19 | 0x42eefc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | inferred |
| 20 | 0x42ef04 | (ram, 0x95dcb8, 8)((const, 0x10, 4), (unique, 0x1000008c, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x95dcb8, 8), (const, 0x10, 4), (unique, 0x1000008c, 8), (reg... | inferred |
| 21 | 0x42ef04 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | inferred |
| 22 | 0x42ef04 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0xb5, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0xb5, 4) | inferred |
| 23 | 0x42ef04 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0xb5, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0xb5, 4) | inferred |
| 24 | 0x42ef04 | (unique, 0x1000008c, 8) = copy((const, 0x837b89, 8)) | (unique, 0x1000008c, 8) | (const, 0x837b89, 8) | inferred |
| 25 | 0x42ef08 | (unique, 0x100000bc, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000bc, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 26 | 0x42ef08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x42ef08 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x42ef08 | (ram, 0x95dca8, 1) = phi((ram, 0x95dca8, 1), (ram, 0x95dca8, 1)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (ram, 0x95dca8, 1) | inferred |
| 29 | 0x42ef08 | (ram, 0x95dcb8, 8) = phi((ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8) | inferred |
| 30 | 0x42ef08 | (unique, 0xc200, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8) | inferred |
| 31 | 0x42ef10 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 32 | 0x42ef14 | if ((register, 0x108, 1)) goto (ram, 0x42ef30, 1) |  | (ram, 0x42ef30, 1), (register, 0x108, 1) | inferred |
| 33 | 0x42ef2c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x42ef2c | (ram, 0x95dca8, 1) = copy((ram, 0x95dca8, 1)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1) | inferred |
| 35 | 0x42ef2c | (ram, 0x95dcb8, 8) = copy((ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8) | inferred |
| 36 | 0x42ef30 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 37 | 0x42ef30 | return  |  | (const, 0x1, 4) | inferred |
| 38 | 0x42ef30 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xea, 4) | inferred |
| 39 | 0x42ef30 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0xea, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0xea, 4) | inferred |
| 40 | 0x42ef30 | (ram, 0x95dca8, 1) = copy((ram, 0x95dca8, 1)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1) | inferred |
| 41 | 0x42ef30 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0xea, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0xea, 4) | inferred |
| 42 | 0x42ef30 | (ram, 0x95dcb8, 8) = copy((ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8) | inferred |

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
| -16456 | local_4048 | undefined8 | local | 0 | 0 | 0 |
| -16448 | local_4040 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42ee44\n0x42eea8"]
    BB1["Block 1\n0x42eeac\n0x42ef04"]
    BB2["Block 2\n0x42ef08\n0x42ef14"]
    BB3["Block 3\n0x42ef30\n0x42ef30"]
    BB4["Block 4\n0x42ef18\n0x42ef2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ee44 | 0x42eea8 | 0 | 2 |
| 1 | 0x42eeac | 0x42ef04 | 1 | 1 |
| 2 | 0x42ef08 | 0x42ef14 | 2 | 2 |
| 3 | 0x42ef30 | 0x42ef30 | 1 | 0 |
| 4 | 0x42ef18 | 0x42ef2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42ee44\n0x42eeab"]
    BB1["Block 1\n0x42eeac\n0x42ef07"]
    BB2["Block 2\n0x42ef08\n0x42ef17"]
    BB3["Block 3\n0x42ef18\n0x42ef2f"]
    BB4["Block 4\n0x42ef30\n0x42ef33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ee44 | 0x42eeab | 26 |
| 1 | 0x42eeac | 0x42ef07 | 23 |
| 2 | 0x42ef08 | 0x42ef17 | 4 |
| 3 | 0x42ef18 | 0x42ef2f | 6 |
| 4 | 0x42ef30 | 0x42ef33 | 1 |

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
    NVDefaultLogError["NVDefaultLogError"]
    NvCreateTextureFromHHDDSImage_caller["NvCreateTextureFromHHDDSImage"]
    NvCreateTextureFromHHDDSImage_caller --> NVDefaultLogError
    NVCompressToDXT_caller["NVCompressToDXT"]
    NVCompressToDXT_caller --> NVDefaultLogError
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> NVDefaultLogError
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> NVDefaultLogError
    TexelToColor8888_caller["TexelToColor8888"]
    TexelToColor8888_caller --> NVDefaultLogError
    None_callee[""]
    NVDefaultLogError -->|"call"| None_callee
    memset_callee["memset"]
    NVDefaultLogError -->|"call"| memset_callee
    vsprintf_callee["vsprintf"]
    NVDefaultLogError -->|"call"| vsprintf_callee
    None_callee[""]
    NVDefaultLogError --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    NVDefaultLogError -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvCreateTextureFromHHDDSImage` | `—` | `0x42bf68` |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |
| `TexelToColor8888` | `—` | `0x42e678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x42ee78` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x42ee98` | No | Yes | memset |
| `vsprintf` | `<EXTERNAL>` | `0x3279a0` | `0x42eee0` | No | Yes | vsprintf |
| `(ram, 0x95dcb8, 8)` | `—` | `(ram, 0x95dcb8, 8)` | `0x42ef04` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x42ef30` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95dc90` | — | — | DATA | No | Yes |
| `0x86d950` | — | — | INDIRECTION | No | Yes |
| `0x8a37e0` | — | — | DATA | No | Yes |
| `0x42c0f8` | NvCreateTextureFromHHDDSImage | — | COMPUTED_CALL | Yes | Yes |
| `0x42b2d4` | NvCreateTextureFromDDSEx | — | COMPUTED_CALL | Yes | Yes |
| `0x42b43c` | NVHHDDSLoad | — | COMPUTED_CALL | Yes | Yes |
| `0x42bcd4` | NVHHDDSLoad | — | COMPUTED_CALL | Yes | Yes |
| `0x42bb9c` | NVHHDDSLoad | — | COMPUTED_CALL | Yes | Yes |
| `0x42b778` | NVHHDDSLoad | — | COMPUTED_CALL | Yes | Yes |
| `0x42bb74` | NVHHDDSLoad | — | COMPUTED_CALL | Yes | Yes |
| `0x42e850` | TexelToColor8888 | — | COMPUTED_CALL | Yes | Yes |
| `0x42c3a8` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42caf0` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42d01c` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42ded0` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e548` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e374` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e348` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e244` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e218` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e124` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e0f0` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e000` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42df80` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42dfac` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c5f0` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c6f0` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c7e8` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c8e8` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c914` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c814` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c71c` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42cf74` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c9b4` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42cd58` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c970` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42cca0` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42ca40` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42c61c` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |
| `0x42e638` | NVCompressToDXT | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NVDefaultLogError | — | WRITE | Yes | Yes |
