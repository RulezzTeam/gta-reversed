# Function: `LoadActionReactionStats`

> **Qualified Name:** `CStats::LoadActionReactionStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fab1c` |
| **Signature** | `void LoadActionReactionStats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x5fab1c` .. `0x5fabef` |

## Function Metadata

**Comment:**

Stats.cpp:2048
DWARF DIE: a97670
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fab1c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void LoadActionReactionStats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: long | long
 * TYPE: char * | char
 */

/* Stats.cpp:2048
   DWARF DIE: a97670
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::LoadActionReactionStats(void)

{
  long lVar1;
  int32 iVar2;
  u_native fid;
  char *param0;
  undefined1[8] local_90 [8];
  char acStack_88 [80];
  long local_38;
  
                    /* Unresolved local var: char[80] name@[DW_OP_breg31(sp): +8]
                       Unresolved local var: float value@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: uint32 c_num@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_90 = (undefined1  [8])0x0;
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile("DATA\\AR_STATS.DAT","rb");
  param0 = CFileLoader::LoadLine(fid);
  while (param0 != (char *)0x0) {
    if ((*param0 != '#') && (*param0 != '\0')) {
      sscanf(param0,"%d %s %f",(int *)local_90,acStack_88,(double *)(local_90 + 4));
      StatReactionValue[(int)local_90._0_4_] = (float)local_90._4_4_;
    }
    param0 = CFileLoader::LoadLine(fid);
  }
  iVar2 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fab1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5fab30` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x5fab34` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x5fab34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5fab34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 5 | `0x5fab44` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5fab48` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000076, 8)` | Direct function call |
| 7 | `0x5fab48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5fab48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5fab48` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 10 | `0x5fab5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000066, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 11 | `0x5fab5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5fab5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5fab5c` | **COPY** | `(unique, 0x1000005e, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 14 | `0x5fab5c` | **COPY** | `(unique, 0x10000066, 8)` | `(const, 0x851ea0, 8)` | Direct copy/assignment of a value |
| 15 | `0x5fab64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5fab64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fab64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fab68` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5fab68` | **CBRANCH** | `` | `(ram, 0x5fabc0, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5fab68` | **MULTIEQUAL** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5fab68` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5fab68` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5fab84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5fab88` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5fab88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5fab90` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100000af, 8), (unique, 0x1000006e, 8),...` | Direct function call |
| 27 | `0x5fab90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100000b7, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5fab90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100000bf, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fab90` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x851eb2, 8)` | Direct copy/assignment of a value |
| 30 | `0x5fab90` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 31 | `0x5fab90` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x5fab94` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5fab94` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5fab98` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000e1, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x5fab98` | **CAST** | `(unique, 0x100000e1, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 36 | `0x5fab9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000e5, 4)` | Store value to memory address |
| 37 | `0x5fab9c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5fab9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5fab9c` | **CAST** | `(unique, 0x100000e5, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 40 | `0x5faba0` | **BRANCH** | `` | `(ram, 0x5fabb4, 1)` | Unconditional jump to target address |
| 41 | `0x5faba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 42 | `0x5faba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 43 | `0x5fabac` | **CBRANCH** | `` | `(ram, 0x5fabb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5fabb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x5fabb0` | **CBRANCH** | `` | `(ram, 0x5fab80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5fabb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100000b7, 8), (unique, 0x100000b7, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5fabb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100000bf, 8), (unique, 0x100000bf, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5fabb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x5fabb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5fabb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5fabc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x5fabc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100000b7, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fabc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100000bf, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fabc8` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 55 | `0x5fabc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5fabc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 57 | `0x5fabd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 58 | `0x5fabd4` | **CBRANCH** | `` | `(ram, 0x5fabec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5fabe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x5fabec` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 61 | `0x5fabec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 62 | `0x5fabec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fabec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 103 | 147 | 44 |
| local_90 | (unique, 0x100000b7, 8) | ? | — | 437 | 531 | 94 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 42 | 434 | 392 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 434 | 435 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 435 | 436 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 436 | 531 | 95 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 432 | 441 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 438 | 441 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 438 | 531 | 93 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 439 | 440 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 440 | 440 | 0 |
| fid | (register, 0x4000, 8) | ? | — | 62 | 103 | 41 |
| local_38 | (unique, 0x100000bf, 8) | ? | — | 447 | 532 | 85 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 444 | 416 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 444 | 445 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 445 | 446 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 446 | 532 | 86 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 447 | 451 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 448 | 451 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 448 | 532 | 84 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 112 | 450 | 338 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 450 | 450 | 0 |
| param0 | (unique, 0x100000af, 8) | ? | — | 66 | 530 | 464 |
| param0 | (register, 0x4000, 8) | ? | — | 65 | 530 | 465 |
| param0 | (register, 0x4000, 8) | ? | — | 98 | 530 | 432 |
| lVar1 | (unique, 0x1000003f, 8) | ? | — | 27 | 200 | 173 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (unique, 0x100000b7, 8) | 0x5fab68 | INDIRECT@0x5fab90, MULTIEQUAL@0x5fabb4, MULTIEQUAL@0x5fabb4, INDIRECT@0x5fabc4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5fabb4 | INDIRECT@0x5fabb8 |
| local_38 | (unique, 0x100000bf, 8) | 0x5fab68 | INDIRECT@0x5fab90, MULTIEQUAL@0x5fabb4, MULTIEQUAL@0x5fabb4, INDIRECT@0x5fabc4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5fabb4 | INDIRECT@0x5fabb8 |
| param0 | (unique, 0x100000af, 8) | 0x5fab68 | INT_NOTEQUAL@0x5fab68, LOAD@0x5faba4, CALL@0x5fab90 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 64

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fab1c | — |
| block_1 | BlockNode | B1 | 0x5fab68 | — |
| block_2 | BlockNode | B2 | 0x5faba4 | — |
| block_3 | BlockNode | B3 | 0x5fabb0 | — |
| block_4 | BlockNode | B4 | 0x5fab80 | — |
| block_5 | BlockNode | B5 | 0x5fabb4 | — |
| block_6 | BlockNode | B6 | 0x5fabc0 | — |
| block_7 | BlockNode | B7 | 0x5fabec | — |
| block_8 | BlockNode | B8 | 0x5fabd8 | — |
| stmt_0 | StmtNode | assignment | 0x5fab1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5fab30 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fab34 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5fab34 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fab34 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fab44 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5fab48 | 6 |
| expr_13 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000076, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fab48 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fab48 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fab48 | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 8) (const, 0x856ffd, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5fab5c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000066, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x5fab5c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fab5c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fab5c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (const, 0x83e378, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fab5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000066, 8) (const, 0x851ea0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5fab64 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fab64 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fab64 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fab68 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5fab68 | 19 |
| expr_39 | ExprNode | None (ram, 0x5fabc0, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fab68 | 20 |
| expr_41 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fab68 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b7, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xfffffffffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5fab68 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bf, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x5fab84 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fab88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000096, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fab88 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5fab90 | 26 |
| expr_53 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x100000af, 8), (unique, 0x1000006e, 8), (u... | — | — |
| stmt_54 | StmtNode | assignment | 0x5fab90 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100000b7, 8), (const, 0xa7, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fab90 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100000bf, 8), (const, 0xa7, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fab90 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (const, 0x851eb2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fab90 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d1, 8) (register, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fab90 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fab94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fab94 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fab98 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x100000e1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fab98 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e1, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_72 | StmtNode | store | 0x5fab9c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000e5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fab9c | 37 |
| expr_75 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fab9c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x5fab9c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e5, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5faba0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5fabb4, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5faba4 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5faba8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5fabac | 43 |
| expr_87 | ExprNode | None (ram, 0x5fabb4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fabb0 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5fabb0 | 45 |
| expr_91 | ExprNode | None (ram, 0x5fab80, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fabb4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100000b7, 8), (unique, 0x100000b7, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x5fabb4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100000bf, 8), (unique, 0x100000bf, ... | — | — |
| stmt_96 | StmtNode | call | 0x5fabb8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fabb8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fabb8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5fabc4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fabc4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100000b7, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fabc4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100000bf, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fabc8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5fabc8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fabc8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fabd0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5fabd4 | 58 |
| expr_117 | ExprNode | None (ram, 0x5fabec, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | return | 0x5fabe8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x5fabec | 60 |
| expr_121 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | return | 0x5fabec | 61 |
| expr_123 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fabec | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x93, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fabec | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fab1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5fab30 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x5fab34 | (unique, 0x100000c9, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100000c9, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 3 | 0x5fab34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5fab34 | (unique, 0xc200, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8) | inferred |
| 5 | 0x5fab44 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5fab48 | (ram, 0x319540, 8)((unique, 0x10000076, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000076, 8) | inferred |
| 7 | 0x5fab48 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x5fab48 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x5fab48 | (unique, 0x10000076, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000076, 8) | (const, 0x856ffd, 8) | inferred |
| 10 | 0x5fab5c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000066, 8), (unique, 0x1000005e, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000066, 8), (unique, 0x1000005e, 8) | inferred |
| 11 | 0x5fab5c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x5fab5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x5fab5c | (unique, 0x1000005e, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000005e, 8) | (const, 0x83e378, 8) | inferred |
| 14 | 0x5fab5c | (unique, 0x10000066, 8) = copy((const, 0x851ea0, 8)) | (unique, 0x10000066, 8) | (const, 0x851ea0, 8) | inferred |
| 15 | 0x5fab64 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5fab64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x41, 4) | inferred |
| 17 | 0x5fab64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x41, 4) | inferred |
| 18 | 0x5fab68 | (unique, 0x100000ae, 1) = int_notequal((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 1) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5fab68 | if ((unique, 0x100000ae, 1)) goto (ram, 0x5fabc0, 1) |  | (ram, 0x5fabc0, 1), (unique, 0x100000ae, 1) | inferred |
| 20 | 0x5fab68 | (unique, 0x100000af, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5fab68 | (unique, 0x100000b7, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100000b7, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 22 | 0x5fab68 | (unique, 0x100000bf, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x100000bf, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 23 | 0x5fab84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 24 | 0x5fab88 | (unique, 0x10000096, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000096, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 25 | 0x5fab88 | (unique, 0x23700, 8) = ptradd((unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000096, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x5fab90 | (ram, 0x31cbd0, 8)((unique, 0x100000af, 8), (unique, 0x1000006e, 8), (unique, 0x100000d1, 8), (unique, 0x23700, 8), (unique, 0x100000d9, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x100000af, 8), (unique, 0x1000006e, 8... | inferred |
| 27 | 0x5fab90 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100000b7, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100000b7, 8), (const, 0xa7, 4) | inferred |
| 28 | 0x5fab90 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x100000bf, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100000bf, 8), (const, 0xa7, 4) | inferred |
| 29 | 0x5fab90 | (unique, 0x1000006e, 8) = copy((const, 0x851eb2, 8)) | (unique, 0x1000006e, 8) | (const, 0x851eb2, 8) | inferred |
| 30 | 0x5fab90 | (unique, 0x100000d1, 8) = cast((register, 0x8, 8)) | (unique, 0x100000d1, 8) | (register, 0x8, 8) | inferred |
| 31 | 0x5fab90 | (unique, 0x100000d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x5fab94 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5fab94 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5fab98 | (register, 0x4048, 8) = int_sext((unique, 0x100000e1, 4)) | (register, 0x4048, 8) | (unique, 0x100000e1, 4) | inferred |
| 35 | 0x5fab98 | (unique, 0x100000e1, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x100000e1, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 36 | 0x5fab9c | *((unique, 0xe300, 8)) = (unique, 0x100000e5, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000e5, 4) | exact |
| 37 | 0x5fab9c | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 38 | 0x5fab9c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5fab9c | (unique, 0x100000e5, 4) = cast((stack, 0xffffffffffffff74, 4)) | (unique, 0x100000e5, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 40 | 0x5faba0 | branch((ram, 0x5fabb4, 1)) |  | (ram, 0x5fabb4, 1) | inferred |
| 41 | 0x5faba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 42 | 0x5faba8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 43 | 0x5fabac | if ((register, 0x108, 1)) goto (ram, 0x5fabb4, 1) |  | (ram, 0x5fabb4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5fabb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x5fabb0 | if ((unique, 0x31300, 1)) goto (ram, 0x5fab80, 1) |  | (ram, 0x5fab80, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x5fabb4 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x100000b7, 8), (unique, 0x100000b7, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100000b7, 8), (unique, 0x100000b7, 8), (stack, 0xfffffff... | inferred |
| 47 | 0x5fabb4 | (stack, 0xffffffffffffffc8, 8) = phi((unique, 0x100000bf, 8), (unique, 0x100000bf, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100000bf, 8), (unique, 0x100000bf, 8), (stack, 0xfffffff... | inferred |
| 48 | 0x5fabb8 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x5fabb8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x62, 4) | inferred |
| 50 | 0x5fabb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x62, 4) | inferred |
| 51 | 0x5fabc4 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x5fabc4 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100000b7, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100000b7, 8), (const, 0x67, 4) | inferred |
| 53 | 0x5fabc4 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x100000bf, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100000bf, 8), (const, 0x67, 4) | inferred |
| 54 | 0x5fabc8 | (unique, 0x100000e9, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100000e9, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 55 | 0x5fabc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5fabc8 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 57 | 0x5fabd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 58 | 0x5fabd4 | if ((register, 0x108, 1)) goto (ram, 0x5fabec, 1) |  | (ram, 0x5fabec, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5fabe8 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x5fabec | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x5fabec | return  |  | (const, 0x1, 4) | inferred |
| 62 | 0x5fabec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x93, 4) | inferred |
| 63 | 0x5fabec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5fab1c\n0x5fab68"]
    BB1["Block 1\n0x5fab68\n0x5fab68"]
    BB2["Block 2\n0x5faba4\n0x5fabac"]
    BB3["Block 3\n0x5fabb0\n0x5fabb0"]
    BB4["Block 4\n0x5fab80\n0x5faba0"]
    BB5["Block 5\n0x5fabb4\n0x5fabbc"]
    BB6["Block 6\n0x5fabc0\n0x5fabd4"]
    BB7["Block 7\n0x5fabec\n0x5fabec"]
    BB8["Block 8\n0x5fabd8\n0x5fabe8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fab1c | 0x5fab68 | 0 | 1 |
| 1 | 0x5fab68 | 0x5fab68 | 2 | 2 |
| 2 | 0x5faba4 | 0x5fabac | 1 | 2 |
| 3 | 0x5fabb0 | 0x5fabb0 | 1 | 2 |
| 4 | 0x5fab80 | 0x5faba0 | 1 | 1 |
| 5 | 0x5fabb4 | 0x5fabbc | 3 | 1 |
| 6 | 0x5fabc0 | 0x5fabd4 | 1 | 2 |
| 7 | 0x5fabec | 0x5fabec | 1 | 0 |
| 8 | 0x5fabd8 | 0x5fabe8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5fab1c\n0x5fab6b"]
    BB1["Block 1\n0x5fab6c\n0x5fab7f"]
    BB2["Block 2\n0x5fab80\n0x5fab8f"]
    BB3["Block 3\n0x5fab90\n0x5faba3"]
    BB4["Block 4\n0x5faba4\n0x5fabaf"]
    BB5["Block 5\n0x5fabb0\n0x5fabb3"]
    BB6["Block 6\n0x5fabb4\n0x5fabbf"]
    BB7["Block 7\n0x5fabc0\n0x5fabd7"]
    BB8["Block 8\n0x5fabd8\n0x5fabeb"]
    BB9["Block 9\n0x5fabec\n0x5fabef"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fab1c | 0x5fab6b | 20 |
| 1 | 0x5fab6c | 0x5fab7f | 5 |
| 2 | 0x5fab80 | 0x5fab8f | 4 |
| 3 | 0x5fab90 | 0x5faba3 | 5 |
| 4 | 0x5faba4 | 0x5fabaf | 3 |
| 5 | 0x5fabb0 | 0x5fabb3 | 1 |
| 6 | 0x5fabb4 | 0x5fabbf | 3 |
| 7 | 0x5fabc0 | 0x5fabd7 | 6 |
| 8 | 0x5fabd8 | 0x5fabeb | 5 |
| 9 | 0x5fabec | 0x5fabef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadActionReactionStats["LoadActionReactionStats"]
    Init_caller["Init"]
    Init_caller --> LoadActionReactionStats
    None_callee[""]
    LoadActionReactionStats -->|"call"| None_callee
    SetDir_callee["SetDir"]
    LoadActionReactionStats -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadActionReactionStats -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadActionReactionStats -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadActionReactionStats -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadActionReactionStats -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadActionReactionStats -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadActionReactionStats -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CStats` | `0x5fa6e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5fab30` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x5fab48` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x5fab5c` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5fab64` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5fab90` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5fabb8` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x5fabc4` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5fabec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8795f0` | — | — | INDIRECTION | No | Yes |
| `0x8d3a98` | — | — | DATA | No | Yes |
| `0x5fa7c4` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

