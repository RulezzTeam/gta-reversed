# Function: `StartDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452f80` |
| **Signature** | `void StartDownload(int index)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x452f80` .. `0x453053` |

## Function Metadata

**Comment:**

MobileMenu.cpp:520
DWARF DIE: 2ca6c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452f80
 * Signature: void StartDownload(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: OS_ServiceAppCommandValue @ 0x327c20 | (global)
 * CALLEE: OS_ThreadLaunch @ 0x319ad0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char * | char
 */

/* MobileMenu.cpp:520
   DWARF DIE: 2ca6c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void StartDownload(int index)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *__s;
  char acStack_b8 [128];
  long local_38;
  
                    /* Unresolved local var: char[128] arg@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uint startTime@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __s = AmazonDownloadFilenames[index].name;
  sVar3 = strlen(__s);
  memcpy(acStack_b8,__s,sVar3 + 1);
  OS_ServiceAppCommand("Download",acStack_b8);
  OS_TimeMS();
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int downloadState@[???]
                       Unresolved local var: uint curTime@[???] */
    iVar2 = OS_ServiceAppCommandValue("GetDownloadState","");
    OS_TimeMS();
  } while (iVar2 == 0);
  OS_ThreadLaunch(DownloadThread,(void *)0x0,1,"DownloadThread",0,OSTP_NORMAL);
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
| 0 | `0x452f94` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x452f98` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x452f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x452f98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 4 | `0x452fa0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x452fb0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 6 | `0x452fb0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x452fb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x452fb0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x452fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4098, 8)` | Direct function call |
| 10 | `0x452fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x452fbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x452fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x452fc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (uni...` | Direct function call |
| 14 | `0x452fc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x452fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x452fd8` | **CALL** | `` | `(ram, 0x331610, 8), (unique, 0x10000071, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x452fd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x452fd8` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x83adec, 8)` | Direct copy/assignment of a value |
| 19 | `0x452fdc` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 20 | `0x452fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x452ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x452ff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327c20, 8), (unique, 0x10000069, 8), (unique, 0x10000081, 8)` | Direct function call |
| 23 | `0x452ff8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x452ff8` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x83adca, 8)` | Direct copy/assignment of a value |
| 25 | `0x452ff8` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 26 | `0x453000` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 27 | `0x453000` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x453004` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x453004` | **CBRANCH** | `` | `(ram, 0x452ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x453028` | **CALL** | `` | `(ram, 0x319ad0, 8), (unique, 0x10000061, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 31 | `0x453028` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x453028` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x452c4c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x453028` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x83adf5, 8)` | Direct copy/assignment of a value |
| 34 | `0x45302c` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 35 | `0x45302c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x45302c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 37 | `0x453034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 38 | `0x453038` | **CBRANCH** | `` | `(ram, 0x453050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x45304c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x453050` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 41 | `0x453050` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 42 | `0x453050` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (register, 0x4000, 8) | ? | — | 48 | 52 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 104 | 108 | 4 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 27 | 195 | 168 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 376 | 348 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 376 | 377 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 377 | 378 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 378 | 379 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 379 | 384 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 380 | 384 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 380 | 381 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 381 | 384 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 136 | 383 | 247 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 383 | 383 | 0 |
| __s | (register, 0x4098, 8) | ? | — | 45 | 65 | 20 |
| index | (register, 0x4000, 4) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x452ff0 | INDIRECT@0x452ff8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 32

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452f80 | — |
| block_1 | BlockNode | B1 | 0x452ff0 | — |
| block_2 | BlockNode | B2 | 0x453008 | — |
| block_3 | BlockNode | B3 | 0x453050 | — |
| block_4 | BlockNode | B4 | 0x45303c | — |
| stmt_0 | StmtNode | call | 0x452f94 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x452f98 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x452f98 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x452f98 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x452fa0 | 4 |
| expr_9 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x452fb0 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x452fb0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x452fb0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x452fb0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x452fb8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x452fb8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x452fbc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x452fc0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_26 | StmtNode | call | 0x452fc8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (unique... | — | — |
| stmt_28 | StmtNode | assignment | 0x452fc8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x452fd4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_32 | StmtNode | call | 0x452fd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x331610, 8), (unique, 0x10000071, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x452fd8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x452fd8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (const, 0x83adec, 8) | — | — |
| stmt_38 | StmtNode | call | 0x452fdc | 19 |
| expr_39 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x452fdc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x452ff0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | call | 0x452ff8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x327c20, 8), (unique, 0x10000069, 8), (unique, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x452ff8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x68, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x452ff8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (const, 0x83adca, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x452ff8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000081, 8) (const, 0x856ffd, 8) | — | — |
| stmt_52 | StmtNode | call | 0x453000 | 26 |
| expr_53 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x453000 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x453004 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x453004 | 29 |
| expr_59 | ExprNode | None (ram, 0x452ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x453028 | 30 |
| expr_61 | ExprNode | None (ram, 0x319ad0, 8), (unique, 0x10000061, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x453028 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x453028 | 32 |
| expr_65 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x452c4c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x453028 | 33 |
| expr_67 | ExprNode | (unique, 0x10000079, 8) (const, 0x83adf5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45302c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x45302c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45302c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x453034 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x453038 | 38 |
| expr_77 | ExprNode | None (ram, 0x453050, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x45304c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x453050 | 40 |
| expr_81 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_82 | StmtNode | return | 0x453050 | 41 |
| expr_83 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x453050 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452f94 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x452f98 | (unique, 0x100000b1, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000b1, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x452f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x452f98 | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 4 | 0x452fa0 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x452fb0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 6 | 0x452fb0 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 7 | 0x452fb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 8 | 0x452fb0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x452fb8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x452fb8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x30, 4) | inferred |
| 11 | 0x452fbc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 12 | 0x452fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 13 | 0x452fc8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4098, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4098, 8), (u... | inferred |
| 14 | 0x452fc8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x41, 4) | inferred |
| 15 | 0x452fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 16 | 0x452fd8 | (ram, 0x331610, 8)((unique, 0x10000071, 8), (unique, 0x23700, 8)) |  | (ram, 0x331610, 8), (unique, 0x10000071, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x452fd8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x52, 4) | inferred |
| 18 | 0x452fd8 | (unique, 0x10000071, 8) = copy((const, 0x83adec, 8)) | (unique, 0x10000071, 8) | (const, 0x83adec, 8) | inferred |
| 19 | 0x452fdc | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 20 | 0x452fdc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x54, 4) | inferred |
| 21 | 0x452ff0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x452ff8 | (register, 0x4000, 4) = (ram, 0x327c20, 8)((unique, 0x10000069, 8), (unique, 0x10000081, 8)) | (register, 0x4000, 4) | (ram, 0x327c20, 8), (unique, 0x10000069, 8), (unique, 0x10000081, 8) | inferred |
| 23 | 0x452ff8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x68, 4) | inferred |
| 24 | 0x452ff8 | (unique, 0x10000069, 8) = copy((const, 0x83adca, 8)) | (unique, 0x10000069, 8) | (const, 0x83adca, 8) | inferred |
| 25 | 0x452ff8 | (unique, 0x10000081, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000081, 8) | (const, 0x856ffd, 8) | inferred |
| 26 | 0x453000 | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 27 | 0x453000 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | inferred |
| 28 | 0x453004 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x453004 | if ((unique, 0x31500, 1)) goto (ram, 0x452ff0, 1) |  | (ram, 0x452ff0, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x453028 | (ram, 0x319ad0, 8)((unique, 0x10000061, 8), (const, 0x0, 8), (const, 0x1, 4), (unique, 0x10000079, 8), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x319ad0, 8), (unique, 0x10000061, 8), (const, 0x0, 8), (cons... | inferred |
| 31 | 0x453028 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | inferred |
| 32 | 0x453028 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x452c4c, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x452c4c, 8) | inferred |
| 33 | 0x453028 | (unique, 0x10000079, 8) = copy((const, 0x83adf5, 8)) | (unique, 0x10000079, 8) | (const, 0x83adf5, 8) | inferred |
| 34 | 0x45302c | (unique, 0x100000b9, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000b9, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 35 | 0x45302c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x45302c | (unique, 0xc200, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8) | inferred |
| 37 | 0x453034 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 38 | 0x453038 | if ((register, 0x108, 1)) goto (ram, 0x453050, 1) |  | (ram, 0x453050, 1), (register, 0x108, 1) | inferred |
| 39 | 0x45304c | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x453050 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 41 | 0x453050 | return  |  | (const, 0x1, 4) | inferred |
| 42 | 0x453050 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xab, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x452f80\n0x452fec"]
    BB1["Block 1\n0x452ff0\n0x453004"]
    BB2["Block 2\n0x453008\n0x453038"]
    BB3["Block 3\n0x453050\n0x453050"]
    BB4["Block 4\n0x45303c\n0x45304c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452f80 | 0x452fec | 0 | 1 |
| 1 | 0x452ff0 | 0x453004 | 2 | 2 |
| 2 | 0x453008 | 0x453038 | 1 | 2 |
| 3 | 0x453050 | 0x453050 | 1 | 0 |
| 4 | 0x45303c | 0x45304c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x452f80\n0x452fef"]
    BB1["Block 1\n0x452ff0\n0x453007"]
    BB2["Block 2\n0x453008\n0x45303b"]
    BB3["Block 3\n0x45303c\n0x45304f"]
    BB4["Block 4\n0x453050\n0x453053"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452f80 | 0x452fef | 28 |
| 1 | 0x452ff0 | 0x453007 | 6 |
| 2 | 0x453008 | 0x45303b | 13 |
| 3 | 0x45303c | 0x45304f | 5 |
| 4 | 0x453050 | 0x453053 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x327c20, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x319ad0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    StartDownload["StartDownload"]
    ProcessDataDownload_caller["ProcessDataDownload"]
    ProcessDataDownload_caller --> StartDownload
    None_callee[""]
    StartDownload -->|"call"| None_callee
    strlen_callee["strlen"]
    StartDownload -->|"call"| strlen_callee
    memcpy_callee["memcpy"]
    StartDownload -->|"call"| memcpy_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    StartDownload -->|"call"| OS_ServiceAppCommand_callee
    OS_TimeMS_callee["OS_TimeMS"]
    StartDownload -->|"call"| OS_TimeMS_callee
    OS_ServiceAppCommandValue_callee["OS_ServiceAppCommandValue"]
    StartDownload -->|"call"| OS_ServiceAppCommandValue_callee
    OS_TimeMS_callee["OS_TimeMS"]
    StartDownload -->|"call"| OS_TimeMS_callee
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    StartDownload -->|"call"| OS_ThreadLaunch_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    StartDownload -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDataDownload` | `—` | `0x453054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x452f94` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x452fb8` | No | Yes | strlen |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x452fc8` | No | Yes | memcpy |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452fd8` | No | Yes | OS_ServiceAppCommand |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x452fdc` | No | Yes | OS_TimeMS |
| `OS_ServiceAppCommandValue` | `—` | `0x327c20` | `0x452ff8` | No | Yes | OS_ServiceAppCommandValue |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x453000` | No | Yes | OS_TimeMS |
| `OS_ThreadLaunch` | `—` | `0x319ad0` | `0x453028` | No | Yes | OS_ThreadLaunch |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x453050` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e700` | — | — | INDIRECTION | No | Yes |
| `0x8a6eb0` | — | — | DATA | No | Yes |
| `0x4530ec` | ProcessDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
