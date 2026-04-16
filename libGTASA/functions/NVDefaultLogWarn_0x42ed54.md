# Function: `NVDefaultLogWarn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ed54` |
| **Signature** | `void NVDefaultLogWarn(char * inMessage, char * inDetails, ...)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x42ed54` .. `0x42ee43` |

## Function Metadata

**Comment:**

nv_log.cpp:240
DWARF DIE: 24b50d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ed54
 * Signature: void NVDefaultLogWarn(char * inMessage, char * inDetails, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: vsprintf @ 0x3279a0 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95dcb8, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: long | long
 */

/* nv_log.cpp:240
   DWARF DIE: 24b50d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVDefaultLogWarn(char *inMessage,char *inDetails,...)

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
  if (((byte)g_NVLogMask >> 3 & 1) != 0) {
    vsprintf(acStack_4038,inDetails,&stack0xffffffffffffbfa8);
    (*NVLogMessage)(NVLOGLEVEL_WARN,"Log",inMessage,acStack_4038);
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
| 0 | `0x42ed88` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x42ed8c` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x42ed8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x42ed8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 4 | `0x42ed98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42eda8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 6 | `0x42eda8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42eda8` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42eda8` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42edb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000085, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x42edb8` | **CBRANCH** | `` | `(ram, 0x42ee18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x42edb8` | **INT_RIGHT** | `(unique, 0x10000084, 1)` | `(ram, 0x95dca8, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x42edb8` | **INT_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x10000084, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x42eddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x42ede0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x42edf0` | **CALL** | `` | `(ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 16 | `0x42edf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42edf0` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42edf0` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42ee0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42ee14` | **CALLIND** | `` | `(ram, 0x95dcb8, 8), (const, 0x8, 4), (unique, 0x1000008c, 8), (regist...` | Indirect (virtual/computed) function call |
| 21 | `0x42ee14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42ee14` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42ee14` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42ee14` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x837b89, 8)` | Direct copy/assignment of a value |
| 25 | `0x42ee18` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 26 | `0x42ee18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x42ee18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x42ee18` | **MULTIEQUAL** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (ram, 0x95dca8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x42ee18` | **MULTIEQUAL** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x42ee18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 31 | `0x42ee20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 32 | `0x42ee24` | **CBRANCH** | `` | `(ram, 0x42ee40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x42ee3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x42ee3c` | **COPY** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1)` | Direct copy/assignment of a value |
| 35 | `0x42ee3c` | **COPY** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8)` | Direct copy/assignment of a value |
| 36 | `0x42ee40` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 37 | `0x42ee40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 38 | `0x42ee40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42ee40` | **INDIRECT** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42ee40` | **COPY** | `(ram, 0x95dca8, 1)` | `(ram, 0x95dca8, 1)` | Direct copy/assignment of a value |
| 41 | `0x42ee40` | **INDIRECT** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42ee40` | **COPY** | `(ram, 0x95dcb8, 8)` | `(ram, 0x95dcb8, 8)` | Direct copy/assignment of a value |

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
| inMessage | (register, 0x4000, 8) | ? | — | 181 | 181 | 0 |
| inDetails | (register, 0x4008, 8) | ? | — | 156 | 156 | 0 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 63 | 246 | 183 |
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
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x42ee18 | INT_EQUAL@0x42ee20, INDIRECT@0x42ee40 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ed54 | — |
| block_1 | BlockNode | B1 | 0x42edbc | — |
| block_2 | BlockNode | B2 | 0x42ee18 | — |
| block_3 | BlockNode | B3 | 0x42ee40 | — |
| block_4 | BlockNode | B4 | 0x42ee28 | — |
| stmt_0 | StmtNode | call | 0x42ed88 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x42ed8c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x42ed8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42ed8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42ed98 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x42eda8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x400... | — | — |
| stmt_12 | StmtNode | assignment | 0x42eda8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42eda8 | 7 |
| expr_15 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0x51, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42eda8 | 8 |
| expr_17 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0x51, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42edb8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000085, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x42edb8 | 10 |
| expr_21 | ExprNode | None (ram, 0x42ee18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x42edb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000084, 1) (ram, 0x95dca8, 1), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42edb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000085, 1) (unique, 0x10000084, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x42eddc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42ede0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfa8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x42edf0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_32 | StmtNode | assignment | 0x42edf0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42edf0 | 17 |
| expr_35 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0x9c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42edf0 | 18 |
| expr_37 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0x9c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42ee0c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x42ee14 | 20 |
| expr_41 | ExprNode | None (ram, 0x95dcb8, 8), (const, 0x8, 4), (unique, 0x1000008c, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x42ee14 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42ee14 | 22 |
| expr_45 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0xb5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42ee14 | 23 |
| expr_47 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0xb5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42ee14 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (const, 0x837b89, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42ee18 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x42ee18 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x42ee18 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x42ee18 | 28 |
| expr_57 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (ram, 0x95dca8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x42ee18 | 29 |
| expr_59 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42ee18 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42ee20 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x42ee24 | 32 |
| expr_65 | ExprNode | None (ram, 0x42ee40, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x42ee3c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42ee3c | 34 |
| expr_69 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x42ee3c | 35 |
| expr_71 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x42ee40 | 36 |
| expr_73 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_74 | StmtNode | return | 0x42ee40 | 37 |
| expr_75 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42ee40 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xea, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42ee40 | 39 |
| expr_79 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1), (const, 0xea, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42ee40 | 40 |
| expr_81 | ExprNode | (ram, 0x95dca8, 1) (ram, 0x95dca8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x42ee40 | 41 |
| expr_83 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8), (const, 0xea, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42ee40 | 42 |
| expr_85 | ExprNode | (ram, 0x95dcb8, 8) (ram, 0x95dcb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ed88 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x42ed8c | (unique, 0x100000b4, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000b4, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x42ed8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x42ed8c | (unique, 0xc200, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8) | inferred |
| 4 | 0x42ed98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | inferred |
| 5 | 0x42eda8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4000, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 6 | 0x42eda8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 7 | 0x42eda8 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0x51, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0x51, 4) | inferred |
| 8 | 0x42eda8 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0x51, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0x51, 4) | inferred |
| 9 | 0x42edb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000085, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000085, 1), (const, 0x0, 1) | inferred |
| 10 | 0x42edb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x42ee18, 1) |  | (ram, 0x42ee18, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x42edb8 | (unique, 0x10000084, 1) = int_right((ram, 0x95dca8, 1), (const, 0x3, 4)) | (unique, 0x10000084, 1) | (ram, 0x95dca8, 1), (const, 0x3, 4) | inferred |
| 12 | 0x42edb8 | (unique, 0x10000085, 1) = int_and((unique, 0x10000084, 1), (const, 0x1, 1)) | (unique, 0x10000085, 1) | (unique, 0x10000084, 1), (const, 0x1, 1) | inferred |
| 13 | 0x42eddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | inferred |
| 14 | 0x42ede0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfa8, 8) | inferred |
| 15 | 0x42edf0 | (ram, 0x3279a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x3279a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 16 | 0x42edf0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9c, 4) | inferred |
| 17 | 0x42edf0 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0x9c, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0x9c, 4) | inferred |
| 18 | 0x42edf0 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0x9c, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0x9c, 4) | inferred |
| 19 | 0x42ee0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbfc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbfc8, 8) | inferred |
| 20 | 0x42ee14 | (ram, 0x95dcb8, 8)((const, 0x8, 4), (unique, 0x1000008c, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x95dcb8, 8), (const, 0x8, 4), (unique, 0x1000008c, 8), (regi... | inferred |
| 21 | 0x42ee14 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb5, 4) | inferred |
| 22 | 0x42ee14 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0xb5, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0xb5, 4) | inferred |
| 23 | 0x42ee14 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0xb5, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0xb5, 4) | inferred |
| 24 | 0x42ee14 | (unique, 0x1000008c, 8) = copy((const, 0x837b89, 8)) | (unique, 0x1000008c, 8) | (const, 0x837b89, 8) | inferred |
| 25 | 0x42ee18 | (unique, 0x100000bc, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100000bc, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 26 | 0x42ee18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x42ee18 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x42ee18 | (ram, 0x95dca8, 1) = phi((ram, 0x95dca8, 1), (ram, 0x95dca8, 1)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (ram, 0x95dca8, 1) | inferred |
| 29 | 0x42ee18 | (ram, 0x95dcb8, 8) = phi((ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (ram, 0x95dcb8, 8) | inferred |
| 30 | 0x42ee18 | (unique, 0xc200, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8) | inferred |
| 31 | 0x42ee20 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 32 | 0x42ee24 | if ((register, 0x108, 1)) goto (ram, 0x42ee40, 1) |  | (ram, 0x42ee40, 1), (register, 0x108, 1) | inferred |
| 33 | 0x42ee3c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x42ee3c | (ram, 0x95dca8, 1) = copy((ram, 0x95dca8, 1)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1) | inferred |
| 35 | 0x42ee3c | (ram, 0x95dcb8, 8) = copy((ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8) | inferred |
| 36 | 0x42ee40 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 37 | 0x42ee40 | return  |  | (const, 0x1, 4) | inferred |
| 38 | 0x42ee40 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xea, 4) | inferred |
| 39 | 0x42ee40 | (ram, 0x95dca8, 1) = indirect((ram, 0x95dca8, 1), (const, 0xea, 4)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1), (const, 0xea, 4) | inferred |
| 40 | 0x42ee40 | (ram, 0x95dca8, 1) = copy((ram, 0x95dca8, 1)) | (ram, 0x95dca8, 1) | (ram, 0x95dca8, 1) | inferred |
| 41 | 0x42ee40 | (ram, 0x95dcb8, 8) = indirect((ram, 0x95dcb8, 8), (const, 0xea, 4)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8), (const, 0xea, 4) | inferred |
| 42 | 0x42ee40 | (ram, 0x95dcb8, 8) = copy((ram, 0x95dcb8, 8)) | (ram, 0x95dcb8, 8) | (ram, 0x95dcb8, 8) | inferred |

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
    BB0["Block 0\n0x42ed54\n0x42edb8"]
    BB1["Block 1\n0x42edbc\n0x42ee14"]
    BB2["Block 2\n0x42ee18\n0x42ee24"]
    BB3["Block 3\n0x42ee40\n0x42ee40"]
    BB4["Block 4\n0x42ee28\n0x42ee3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ed54 | 0x42edb8 | 0 | 2 |
| 1 | 0x42edbc | 0x42ee14 | 1 | 1 |
| 2 | 0x42ee18 | 0x42ee24 | 2 | 2 |
| 3 | 0x42ee40 | 0x42ee40 | 1 | 0 |
| 4 | 0x42ee28 | 0x42ee3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x42ed54\n0x42edbb"]
    BB1["Block 1\n0x42edbc\n0x42ee17"]
    BB2["Block 2\n0x42ee18\n0x42ee27"]
    BB3["Block 3\n0x42ee28\n0x42ee3f"]
    BB4["Block 4\n0x42ee40\n0x42ee43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ed54 | 0x42edbb | 26 |
| 1 | 0x42edbc | 0x42ee17 | 23 |
| 2 | 0x42ee18 | 0x42ee27 | 4 |
| 3 | 0x42ee28 | 0x42ee3f | 6 |
| 4 | 0x42ee40 | 0x42ee43 | 1 |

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
    NVDefaultLogWarn["NVDefaultLogWarn"]
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> NVDefaultLogWarn
    None_callee[""]
    NVDefaultLogWarn -->|"call"| None_callee
    memset_callee["memset"]
    NVDefaultLogWarn -->|"call"| memset_callee
    vsprintf_callee["vsprintf"]
    NVDefaultLogWarn -->|"call"| vsprintf_callee
    None_callee[""]
    NVDefaultLogWarn --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    NVDefaultLogWarn -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVHHDDSLoad` | `—` | `0x42b308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x42ed88` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x42eda8` | No | Yes | memset |
| `vsprintf` | `<EXTERNAL>` | `0x3279a0` | `0x42edf0` | No | Yes | vsprintf |
| `(ram, 0x95dcb8, 8)` | `—` | `(ram, 0x95dcb8, 8)` | `0x42ee14` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x42ee40` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95dca0` | — | — | DATA | No | Yes |
| `0x86d948` | — | — | INDIRECTION | No | Yes |
| `0x8a37b8` | — | — | DATA | No | Yes |
| `0x42b3bc` | NVHHDDSLoad | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NVDefaultLogWarn | — | WRITE | Yes | Yes |
