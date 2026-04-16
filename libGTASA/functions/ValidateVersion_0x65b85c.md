# Function: `ValidateVersion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b85c` |
| **Signature** | `void ValidateVersion(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x65b85c` .. `0x65b977` |

## Function Metadata

**Comment:**

Init_overlay.cpp:458
DWARF DIE: c2eb68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65b85c
 * Signature: void ValidateVersion(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Init_overlay.cpp:458
   DWARF DIE: c2eb68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ValidateVersion(void)

{
  bool bVar1;
  char *pData;
  char cVar2;
  long lVar3;
  int iVar4;
  int32 iVar5;
  u_native id;
  long lVar6;
  char local_c8 [15];
  char acStack_b9 [113];
  long local_48;
  
                    /* Unresolved local var: char[128] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: u_native id@[???]
                       Unresolved local var: char * pGta3@[???] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  id = CFileMgr::OpenFile("models\\coll\\peds.col","rb");
  if (id != 0) {
    CFileMgr::Seek(id,100,0);
    lVar6 = 0;
    do {
      pData = local_c8 + lVar6;
      CFileMgr::ReadBytes(id,pData,1);
      cVar2 = *pData;
      *pData = cVar2 + -0x17;
      if (cVar2 == '\x17') break;
      CFileMgr::Seek(id,99,1);
      bVar1 = lVar6 < 0x7f;
      lVar6 = lVar6 + 1;
    } while (bVar1);
    iVar4 = strncmp(local_c8,"grandtheftauto3",0xf);
    if (iVar4 == 0) {
      strncpy(version_name,acStack_b9,0x40);
      iVar5 = CFileMgr::CloseFile(id);
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar5);
    }
  }
  LoadingScreen("Invalid version",(char *)0x0,(char *)0x0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65b874` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x65b878` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x65b878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x65b878` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 4 | `0x65b890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000091, 8), (unique, 0x10000079, 8)` | Direct function call |
| 5 | `0x65b890` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65b890` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 7 | `0x65b890` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x8599c0, 8)` | Direct copy/assignment of a value |
| 8 | `0x65b898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x65b898` | **CBRANCH** | `` | `(ram, 0x65b918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x65b8a8` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, ...` | Direct function call |
| 11 | `0x65b8a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65b8ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x65b8b0` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 14 | `0x65b8b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x65b8b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x65b8b4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65b8b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b9, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x65b8c4` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 19 | `0x65b8c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65b8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 21 | `0x65b8cc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xe9, 1)` | Integer addition |
| 22 | `0x65b8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x17, 1)` | Integer equality comparison (==) |
| 23 | `0x65b8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x65b8d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65b8d8` | **CBRANCH** | `` | `(ram, 0x65b8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x65b8e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x65b8ec` | **CALL** | `` | `(ram, 0x3268d0, 8), (register, 0x4000, 8), (const, 0x63, 4), (const, ...` | Direct function call |
| 28 | `0x65b8ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65b8f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x7f, 8)` | Signed integer less-than (<) |
| 30 | `0x65b8f8` | **CBRANCH** | `` | `(ram, 0x65b8b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x65b8f8` | **COPY** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x65b8fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x65b904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x65b910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10000089, 8), (c...` | Direct function call |
| 35 | `0x65b910` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65b910` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x8599b0, 8)` | Direct copy/assignment of a value |
| 37 | `0x65b914` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x65b914` | **CBRANCH** | `` | `(ram, 0x65b930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x65b918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x65b928` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000099, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 41 | `0x65b928` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65b928` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x8599d5, 8)` | Direct copy/assignment of a value |
| 43 | `0x65b92c` | **BRANCH** | `` | `(ram, 0x65b92c, 1)` | Unconditional jump to target address |
| 44 | `0x65b938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff47, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x65b940` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100000a1, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 46 | `0x65b940` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65b940` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xcc278a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x65b948` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x65b948` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65b94c` | **INT_ADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 51 | `0x65b94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x65b94c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 53 | `0x65b954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 54 | `0x65b958` | **CBRANCH** | `` | `(ram, 0x65b974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x65b970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x65b974` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 57 | `0x65b974` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x65b974` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 82 | 96 | 14 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 513 | 483 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 513 | 524 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 514 | 525 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 515 | 525 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 515 | 522 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 516 | 526 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 516 | 526 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 517 | 526 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 517 | 524 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 521 | 524 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 521 | 521 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 518 | 519 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 196 | 520 | 324 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 520 | 520 | 0 |
| pData | (unique, 0x24100, 8) | ? | — | 80 | 637 | 557 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 128 | 129 | 1 |
| id | (register, 0x4000, 8) | ? | — | 51 | 187 | 136 |
| iVar5 | (register, 0x4000, 4) | ? | — | 187 | 233 | 46 |
| iVar4 | (register, 0x4000, 4) | ? | — | 156 | 157 | 1 |
| lVar3 | (unique, 0x10000051, 8) | ? | — | 29 | 259 | 230 |
| lVar6 | (unique, 0x100000d9, 8) | ? | — | 495 | 640 | 145 |
| lVar6 | (unique, 0x100000e1, 8) | ? | — | 495 | 641 | 146 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 111 | 637 | 526 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x65b8b4 | INDIRECT@0x65b8c4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x65b8fc | INDIRECT@0x65b910 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x65b918 | INDIRECT@0x65b928 |
| lVar6 | (register, 0x40b0, 8) | 0x65b8b4 | PTRADD@0x65b8b4, INT_ADD@0x65b8e8, INT_SLESS@0x65b8f8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 61

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65b85c | — |
| block_1 | BlockNode | B1 | 0x65b89c | — |
| block_2 | BlockNode | B2 | 0x65b8b4 | — |
| block_3 | BlockNode | B3 | 0x65b8dc | — |
| block_4 | BlockNode | B4 | 0x65b8fc | — |
| block_5 | BlockNode | B5 | 0x65b930 | — |
| block_6 | BlockNode | B6 | 0x65b974 | — |
| block_7 | BlockNode | B7 | 0x65b95c | — |
| block_8 | BlockNode | B8 | 0x65b918 | — |
| block_9 | BlockNode | B9 | 0x65b92c | — |
| stmt_0 | StmtNode | call | 0x65b874 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65b878 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x65b878 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65b878 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_8 | StmtNode | call | 0x65b890 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000091, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x65b890 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65b890 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (const, 0x83e378, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65b890 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (const, 0x8599c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x65b898 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x65b898 | 9 |
| expr_19 | ExprNode | None (ram, 0x65b918, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x65b8a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3268d0, 8), (register, 0x4000, 8), (const, 0x64, 4), (const, 0x0... | — | — |
| stmt_22 | StmtNode | assignment | 0x65b8a8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65b8ac | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65b8b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65b8b4 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65b8b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x65b8b4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b9, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65b8b4 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b9, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_36 | StmtNode | call | 0x65b8c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x65b8c4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | load | 0x65b8c8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65b8cc | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xe9, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x65b8d0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x17, 1) | — | — |
| stmt_46 | StmtNode | store | 0x65b8d4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x65b8d4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x65b8d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x65b8fc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x65b8e8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | call | 0x65b8ec | 27 |
| expr_55 | ExprNode | None (ram, 0x3268d0, 8), (register, 0x4000, 8), (const, 0x63, 4), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x65b8ec | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65b8f8 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (register, 0x40b0, 8), (const, 0x7f, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x65b8f8 | 30 |
| expr_61 | ExprNode | None (ram, 0x65b8b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x65b8f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65b8fc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x65b904 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_68 | StmtNode | call | 0x65b910 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_70 | StmtNode | assignment | 0x65b910 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65b910 | 36 |
| expr_73 | ExprNode | (unique, 0x10000089, 8) (const, 0x8599b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65b914 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x65b914 | 38 |
| expr_77 | ExprNode | None (ram, 0x65b930, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x65b918 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | call | 0x65b928 | 40 |
| expr_81 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000099, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x65b928 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65b928 | 42 |
| expr_85 | ExprNode | (unique, 0x10000099, 8) (const, 0x8599d5, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x65b92c | 43 |
| expr_87 | ExprNode | None (ram, 0x65b92c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x65b938 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff47, 8) | — | — |
| stmt_90 | StmtNode | call | 0x65b940 | 45 |
| expr_91 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x100000a1, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x65b940 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65b940 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xcc278a, 8) | — | — |
| stmt_96 | StmtNode | call | 0x65b948 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x65b948 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65b94c | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | load | 0x65b94c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65b94c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x65b954 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x65b958 | 54 |
| expr_109 | ExprNode | None (ram, 0x65b974, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | return | 0x65b970 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x65b974 | 56 |
| expr_113 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | return | 0x65b974 | 57 |
| expr_115 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65b974 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65b874 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x65b878 | (unique, 0x100000e9, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100000e9, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x65b878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x65b878 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 4 | 0x65b890 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000091, 8), (unique, 0x10000079, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000091, 8), (unique, 0x10000079, 8) | inferred |
| 5 | 0x65b890 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x33, 4) | inferred |
| 6 | 0x65b890 | (unique, 0x10000079, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000079, 8) | (const, 0x83e378, 8) | inferred |
| 7 | 0x65b890 | (unique, 0x10000091, 8) = copy((const, 0x8599c0, 8)) | (unique, 0x10000091, 8) | (const, 0x8599c0, 8) | inferred |
| 8 | 0x65b898 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x65b898 | if ((unique, 0x31600, 1)) goto (ram, 0x65b918, 1) |  | (ram, 0x65b918, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x65b8a8 | (ram, 0x3268d0, 8)((register, 0x4000, 8), (const, 0x64, 4), (const, 0x0, 4)) |  | (ram, 0x3268d0, 8), (register, 0x4000, 8), (const, 0x64, 4), (const... | inferred |
| 11 | 0x65b8a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x65b8ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x65b8b0 | (unique, 0x100000d9, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000d9, 8) | (register, 0x40b0, 8) | inferred |
| 14 | 0x65b8b4 | (register, 0x40b0, 8) = phi((unique, 0x100000d9, 8), (unique, 0x100000e1, 8)) | (register, 0x40b0, 8) | (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | inferred |
| 15 | 0x65b8b4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 16 | 0x65b8b4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x100000b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 17 | 0x65b8b4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b9, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x65b8c4 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 19 | 0x65b8c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | inferred |
| 20 | 0x65b8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 21 | 0x65b8cc | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xe9, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xe9, 1) | exact |
| 22 | 0x65b8d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x17, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x17, 1) | inferred |
| 23 | 0x65b8d4 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x65b8d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | inferred |
| 25 | 0x65b8d8 | if ((register, 0x108, 1)) goto (ram, 0x65b8fc, 1) |  | (ram, 0x65b8fc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x65b8e8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 27 | 0x65b8ec | (ram, 0x3268d0, 8)((register, 0x4000, 8), (const, 0x63, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (register, 0x4000, 8), (const, 0x63, 4), (const... | inferred |
| 28 | 0x65b8ec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x74, 4) | inferred |
| 29 | 0x65b8f8 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x7f, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x7f, 8) | inferred |
| 30 | 0x65b8f8 | if ((unique, 0x2400, 1)) goto (ram, 0x65b8b4, 1) |  | (ram, 0x65b8b4, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x65b8f8 | (unique, 0x100000e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x65b8fc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 33 | 0x65b904 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 34 | 0x65b910 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x10000089, 8), (const, 0xf, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10000089, 8), ... | inferred |
| 35 | 0x65b910 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | inferred |
| 36 | 0x65b910 | (unique, 0x10000089, 8) = copy((const, 0x8599b0, 8)) | (unique, 0x10000089, 8) | (const, 0x8599b0, 8) | inferred |
| 37 | 0x65b914 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x65b914 | if ((unique, 0x31500, 1)) goto (ram, 0x65b930, 1) |  | (ram, 0x65b930, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x65b918 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 40 | 0x65b928 | (ram, 0x3289c0, 8)((unique, 0x10000099, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000099, 8), (const, 0x0, 8), (cons... | inferred |
| 41 | 0x65b928 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | inferred |
| 42 | 0x65b928 | (unique, 0x10000099, 8) = copy((const, 0x8599d5, 8)) | (unique, 0x10000099, 8) | (const, 0x8599d5, 8) | inferred |
| 43 | 0x65b92c | branch((ram, 0x65b92c, 1)) |  | (ram, 0x65b92c, 1) | inferred |
| 44 | 0x65b938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff47, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff47, 8) | inferred |
| 45 | 0x65b940 | (ram, 0x32f890, 8)((unique, 0x100000a1, 8), (unique, 0x23700, 8), (const, 0x40, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100000a1, 8), (unique, 0x23700, 8), ... | inferred |
| 46 | 0x65b940 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | inferred |
| 47 | 0x65b940 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcc278a, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xcc278a, 8) | inferred |
| 48 | 0x65b948 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x65b948 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | inferred |
| 50 | 0x65b94c | (unique, 0x100000f1, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100000f1, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 51 | 0x65b94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x65b94c | (unique, 0xc200, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8) | inferred |
| 53 | 0x65b954 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 54 | 0x65b958 | if ((register, 0x108, 1)) goto (ram, 0x65b974, 1) |  | (ram, 0x65b974, 1), (register, 0x108, 1) | inferred |
| 55 | 0x65b970 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x65b974 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x65b974 | return  |  | (const, 0x1, 4) | inferred |
| 58 | 0x65b974 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x65b85c\n0x65b898"]
    BB1["Block 1\n0x65b89c\n0x65b8b0"]
    BB2["Block 2\n0x65b8b4\n0x65b8d8"]
    BB3["Block 3\n0x65b8dc\n0x65b8f8"]
    BB4["Block 4\n0x65b8fc\n0x65b914"]
    BB5["Block 5\n0x65b930\n0x65b958"]
    BB6["Block 6\n0x65b974\n0x65b974"]
    BB7["Block 7\n0x65b95c\n0x65b970"]
    BB8["Block 8\n0x65b918\n0x65b928"]
    BB9["Block 9\n0x65b92c\n0x65b92c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b85c | 0x65b898 | 0 | 2 |
| 1 | 0x65b89c | 0x65b8b0 | 1 | 1 |
| 2 | 0x65b8b4 | 0x65b8d8 | 2 | 2 |
| 3 | 0x65b8dc | 0x65b8f8 | 1 | 2 |
| 4 | 0x65b8fc | 0x65b914 | 2 | 2 |
| 5 | 0x65b930 | 0x65b958 | 1 | 2 |
| 6 | 0x65b974 | 0x65b974 | 1 | 0 |
| 7 | 0x65b95c | 0x65b970 | 1 | 0 |
| 8 | 0x65b918 | 0x65b928 | 2 | 1 |
| 9 | 0x65b92c | 0x65b92c | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x65b85c\n0x65b89b"]
    BB1["Block 1\n0x65b89c\n0x65b8b3"]
    BB2["Block 2\n0x65b8b4\n0x65b8db"]
    BB3["Block 3\n0x65b8dc\n0x65b8fb"]
    BB4["Block 4\n0x65b8fc\n0x65b917"]
    BB5["Block 5\n0x65b918\n0x65b92b"]
    BB6["Block 6\n0x65b92c\n0x65b92f"]
    BB7["Block 7\n0x65b930\n0x65b95b"]
    BB8["Block 8\n0x65b95c\n0x65b973"]
    BB9["Block 9\n0x65b974\n0x65b977"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65b85c | 0x65b89b | 16 |
| 1 | 0x65b89c | 0x65b8b3 | 6 |
| 2 | 0x65b8b4 | 0x65b8db | 10 |
| 3 | 0x65b8dc | 0x65b8fb | 8 |
| 4 | 0x65b8fc | 0x65b917 | 7 |
| 5 | 0x65b918 | 0x65b92b | 5 |
| 6 | 0x65b92c | 0x65b92f | 1 |
| 7 | 0x65b930 | 0x65b95b | 11 |
| 8 | 0x65b95c | 0x65b973 | 6 |
| 9 | 0x65b974 | 0x65b977 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3268d0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ValidateVersion["ValidateVersion"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> ValidateVersion
    None_callee[""]
    ValidateVersion -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    ValidateVersion -->|"call"| OpenFile_callee
    Seek_callee["Seek"]
    ValidateVersion -->|"call"| Seek_callee
    ReadBytes_callee["ReadBytes"]
    ValidateVersion -->|"call"| ReadBytes_callee
    Seek_callee["Seek"]
    ValidateVersion -->|"call"| Seek_callee
    strncmp_callee["strncmp"]
    ValidateVersion -->|"call"| strncmp_callee
    LoadingScreen_callee["LoadingScreen"]
    ValidateVersion -->|"call"| LoadingScreen_callee
    strncpy_callee["strncpy"]
    ValidateVersion -->|"call"| strncpy_callee
    CloseFile_callee["CloseFile"]
    ValidateVersion -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ValidateVersion -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x65b874` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65b890` | No | Yes | OpenFile |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x65b8a8` | No | Yes | Seek |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x65b8c4` | No | Yes | ReadBytes |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x65b8ec` | No | Yes | Seek |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65b910` | No | Yes | strncmp |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65b928` | No | Yes | LoadingScreen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x65b940` | No | Yes | strncpy |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65b948` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65b974` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b630` | — | — | INDIRECTION | No | Yes |
| `0x8dc798` | — | — | DATA | No | Yes |
| `0x65b678` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
