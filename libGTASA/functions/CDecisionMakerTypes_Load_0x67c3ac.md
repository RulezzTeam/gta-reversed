# Function: `Load`

> **Qualified Name:** `CDecisionMakerTypes::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c3ac` |
| **Signature** | `void Load(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x67c3ac` .. `0x67c4b7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1868
DWARF DIE: cef0aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c3ac
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetUniqueScriptThingIndex @ 0x3248e0 | CTheScripts
 * CALLEE: GetPedDMName @ 0x328dd0 | CDecisionMakerTypesFileLoader
 * CALLEE: LoadDecisionMaker @ 0x32ed20 | CDecisionMakerTypesFileLoader
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* savegame_overlay.cpp:1868
   DWARF DIE: cef0aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDecisionMakerTypes::Load(void)

{
  long lVar1;
  int32 ArrayIndex;
  int32 Id;
  long lVar2;
  char acStack_158 [256];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_bIsActive,0x14);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ScriptReferenceIndex,0x28);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_types,0x14);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CDecisionMakerTypes>(CDecisionMakerTypes * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_pPedDecisionTypes,0xf1c0);
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???] */
    if ((0xe < lVar2) && (m_bIsActive[lVar2] != false)) {
      ArrayIndex = (int32)lVar2;
                    /* Begin: lexical_block_4_0
                       Unresolved local var: char[256] dmName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int dm@[???] */
      Id = CTheScripts::GetUniqueScriptThingIndex(ArrayIndex,'\a');
      CDecisionMakerTypesFileLoader::GetPedDMName(ArrayIndex + -0xf,acStack_158);
      CDecisionMakerTypesFileLoader::LoadDecisionMaker(acStack_158,m_types[lVar2],'\x01',ArrayIndex)
      ;
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,Id,'\t');
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c3c8` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67c3cc` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67c3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67c3cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 4 | `0x67c3e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000098, 8), (const, 0x14, 4)` | Direct function call |
| 5 | `0x67c3e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67c3e4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67c3e4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67c3f4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000a8, 8), (const, 0x28, 4)` | Direct function call |
| 9 | `0x67c3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67c3f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67c3f4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xd8c30c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67c408` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000b0, 8), (const, 0x14, 4)` | Direct function call |
| 13 | `0x67c408` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67c408` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67c408` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x67c41c` | **CALL** | `` | `(ram, 0x3232b0, 8), (ram, 0xd8c170, 8), (const, 0xf1c0, 4)` | Direct function call |
| 17 | `0x67c41c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67c41c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67c428` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x67c42c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x67c42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x67c42c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x67c430` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 24 | `0x67c430` | **CBRANCH** | `` | `(ram, 0x67c47c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x67c434` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x67c434` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x67c434` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x67c438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x67c438` | **CBRANCH** | `` | `(ram, 0x67c47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x67c444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3248e0, 8), (unique, 0x10000069, 4), (const, 0x7, 1)` | Direct function call |
| 31 | `0x67c444` | **SUBPIECE** | `(unique, 0x10000069, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x67c444` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67c444` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67c44c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000069, 4), (const, 0xfffffff1, 4)` | Integer addition |
| 35 | `0x67c450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x67c454` | **CALL** | `` | `(ram, 0x328dd0, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x67c454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67c454` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67c458` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x67c458` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x67c458` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x67c45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x67c468` | **CALL** | `` | `(ram, 0x32ed20, 8), (unique, 0x23700, 8), (unique, 0x4a300, 1), (cons...` | Direct function call |
| 44 | `0x67c468` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67c468` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67c478` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000090, 8), (register, 0x4000, 4), (...` | Direct function call |
| 47 | `0x67c478` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67c478` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67c478` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x67c47c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x67c47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67c47c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67c480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x14, 8)` | Integer inequality comparison (!=) |
| 54 | `0x67c484` | **CBRANCH** | `` | `(ram, 0x67c42c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x67c488` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 56 | `0x67c488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x67c488` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 58 | `0x67c490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 59 | `0x67c494` | **CBRANCH** | `` | `(ram, 0x67c4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x67c4b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x67c4b0` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 62 | `0x67c4b4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 63 | `0x67c4b4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 64 | `0x67c4b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67c4b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67c4b4` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 474 | 438 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 474 | 475 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 475 | 476 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 476 | 477 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 477 | 484 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 478 | 484 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 478 | 479 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 479 | 480 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 480 | 481 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 481 | 483 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 159 | 484 | 325 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 482 | 482 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 135 | 454 | 319 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 82 | 463 | 381 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 71 | 454 | 383 |
| Id | (register, 0x4000, 4) | ? | — | 97 | 131 | 34 |
| ArrayIndex | (unique, 0x10000069, 4) | ? | — | 97 | 463 | 366 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 35 | 229 | 194 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c42c | INDIRECT@0x67c444, MULTIEQUAL@0x67c47c, MULTIEQUAL@0x67c47c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c47c | MULTIEQUAL@0x67c42c, INT_EQUAL@0x67c490, INDIRECT@0x67c4b4 |
| lVar2 | (register, 0x40a8, 8) | 0x67c42c | INT_SLESS@0x67c430, PTRADD@0x67c434, SUBPIECE@0x67c444, PTRADD@0x67c458, INT_ADD@0x67c47c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c3ac | — |
| block_1 | BlockNode | B1 | 0x67c42c | — |
| block_2 | BlockNode | B2 | 0x67c434 | — |
| block_3 | BlockNode | B3 | 0x67c43c | — |
| block_4 | BlockNode | B4 | 0x67c47c | — |
| block_5 | BlockNode | B5 | 0x67c488 | — |
| block_6 | BlockNode | B6 | 0x67c4b4 | — |
| block_7 | BlockNode | B7 | 0x67c498 | — |
| stmt_0 | StmtNode | call | 0x67c3c8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c3cc | 1 |
| expr_3 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67c3cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67c3cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x67c3e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000098, 8), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67c3e4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67c3e4 | 6 |
| expr_13 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67c3e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x67c3f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000a8, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67c3f4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67c3f4 | 10 |
| expr_21 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c3f4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xd8c30c, 8) | — | — |
| stmt_24 | StmtNode | call | 0x67c408 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000b0, 8), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c408 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c408 | 14 |
| expr_29 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67c408 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xd8c334, 8) | — | — |
| stmt_32 | StmtNode | call | 0x67c41c | 16 |
| expr_33 | ExprNode | None (ram, 0x3232b0, 8), (ram, 0xd8c170, 8), (const, 0xf1c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67c41c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67c41c | 18 |
| expr_37 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67c428 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67c42c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c42c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x67c42c | 22 |
| expr_45 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x67c430 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x67c430 | 24 |
| expr_49 | ExprNode | None (ram, 0x67c47c, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c434 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x67c434 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67c434 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x67c438 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x67c438 | 29 |
| expr_59 | ExprNode | None (ram, 0x67c47c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x67c444 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x3248e0, 8), (unique, 0x10000069, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x67c444 | 31 |
| expr_63 | ExprNode | (unique, 0x10000069, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c444 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67c444 | 33 |
| expr_67 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67c44c | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000069, 4), (const, 0xfffffff1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c450 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x67c454 | 36 |
| expr_73 | ExprNode | None (ram, 0x328dd0, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c454 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67c454 | 38 |
| expr_77 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67c458 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | load | 0x67c458 | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67c458 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xd8c334, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67c45c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x67c468 | 43 |
| expr_87 | ExprNode | None (ram, 0x32ed20, 8), (unique, 0x23700, 8), (unique, 0x4a300, 1), (const, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x67c468 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67c468 | 45 |
| expr_91 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | call | 0x67c478 | 46 |
| expr_93 | ExprNode | None (ram, 0x31f440, 8), (unique, 0x10000090, 8), (register, 0x4000, 4), (con... | — | — |
| stmt_94 | StmtNode | assignment | 0x67c478 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67c478 | 48 |
| expr_97 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67c478 | 49 |
| expr_99 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67c47c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67c47c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x67c47c | 52 |
| expr_105 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67c480 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x67c484 | 54 |
| expr_109 | ExprNode | None (ram, 0x67c42c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c488 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | load | 0x67c488 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67c488 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67c490 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x67c494 | 59 |
| expr_119 | ExprNode | None (ram, 0x67c4b4, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | return | 0x67c4b0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67c4b0 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_124 | StmtNode | call | 0x67c4b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_126 | StmtNode | return | 0x67c4b4 | 63 |
| expr_127 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67c4b4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67c4b4 | 65 |
| expr_131 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0xca, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67c4b4 | 66 |
| expr_133 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c3c8 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x67c3cc | (unique, 0x100000d0, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100000d0, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x67c3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x67c3cc | (unique, 0xc200, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8) | inferred |
| 4 | 0x67c3e4 | (ram, 0x3232b0, 8)((unique, 0x10000098, 8), (const, 0x14, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000098, 8), (const, 0x14, 4) | inferred |
| 5 | 0x67c3e4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x2e, 4) | inferred |
| 6 | 0x67c3e4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x67c3e4 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 8 | 0x67c3f4 | (ram, 0x3232b0, 8)((unique, 0x100000a8, 8), (const, 0x28, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000a8, 8), (const, 0x28, 4) | inferred |
| 9 | 0x67c3f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x34, 4) | inferred |
| 10 | 0x67c3f4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x34, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x34, 4) | inferred |
| 11 | 0x67c3f4 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c30c, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xd8c30c, 8) | inferred |
| 12 | 0x67c408 | (ram, 0x3232b0, 8)((unique, 0x100000b0, 8), (const, 0x14, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000b0, 8), (const, 0x14, 4) | inferred |
| 13 | 0x67c408 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x67c408 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x67c408 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 16 | 0x67c41c | (ram, 0x3232b0, 8)((ram, 0xd8c170, 8), (const, 0xf1c0, 4)) |  | (ram, 0x3232b0, 8), (ram, 0xd8c170, 8), (const, 0xf1c0, 4) | inferred |
| 17 | 0x67c41c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x43, 4) | inferred |
| 18 | 0x67c41c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x43, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x43, 4) | inferred |
| 19 | 0x67c428 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x67c42c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x67c42c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 22 | 0x67c42c | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 23 | 0x67c430 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x67c430 | if ((unique, 0x2400, 1)) goto (ram, 0x67c47c, 1) |  | (ram, 0x67c47c, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x67c434 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 26 | 0x67c434 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x67c434 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 28 | 0x67c438 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 29 | 0x67c438 | if ((unique, 0x31500, 1)) goto (ram, 0x67c47c, 1) |  | (ram, 0x67c47c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x67c444 | (register, 0x4000, 4) = (ram, 0x3248e0, 8)((unique, 0x10000069, 4), (const, 0x7, 1)) | (register, 0x4000, 4) | (ram, 0x3248e0, 8), (unique, 0x10000069, 4), (const, 0x7, 1) | inferred |
| 31 | 0x67c444 | (unique, 0x10000069, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000069, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 32 | 0x67c444 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x61, 4) | inferred |
| 33 | 0x67c444 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x61, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x61, 4) | inferred |
| 34 | 0x67c44c | (unique, 0x78c00, 4) = (unique, 0x10000069, 4) + (const, 0xfffffff1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000069, 4), (const, 0xfffffff1, 4) | exact |
| 35 | 0x67c450 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 36 | 0x67c454 | (ram, 0x328dd0, 8)((unique, 0x78c00, 4), (unique, 0x23700, 8)) |  | (ram, 0x328dd0, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8) | inferred |
| 37 | 0x67c454 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | inferred |
| 38 | 0x67c454 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x6d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x6d, 4) | inferred |
| 39 | 0x67c458 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 40 | 0x67c458 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x67c458 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 42 | 0x67c45c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 43 | 0x67c468 | (ram, 0x32ed20, 8)((unique, 0x23700, 8), (unique, 0x4a300, 1), (const, 0x1, 1), (unique, 0x10000069, 4)) |  | (ram, 0x32ed20, 8), (unique, 0x23700, 8), (unique, 0x4a300, 1), (co... | inferred |
| 44 | 0x67c468 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7e, 4) | inferred |
| 45 | 0x67c468 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x7e, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x7e, 4) | inferred |
| 46 | 0x67c478 | (ram, 0x31f440, 8)((unique, 0x10000090, 8), (register, 0x4000, 4), (const, 0x9, 1)) |  | (ram, 0x31f440, 8), (unique, 0x10000090, 8), (register, 0x4000, 4),... | inferred |
| 47 | 0x67c478 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | inferred |
| 48 | 0x67c478 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x83, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x83, 4) | inferred |
| 49 | 0x67c478 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 50 | 0x67c47c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 51 | 0x67c47c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 52 | 0x67c47c | (ram, 0xd8c170, 8) = phi((ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8) | inferred |
| 53 | 0x67c480 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x14, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 54 | 0x67c484 | if ((register, 0x108, 1)) goto (ram, 0x67c42c, 1) |  | (ram, 0x67c42c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x67c488 | (unique, 0x100000d8, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100000d8, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 56 | 0x67c488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x67c488 | (unique, 0xc200, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8) | inferred |
| 58 | 0x67c490 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 59 | 0x67c494 | if ((register, 0x108, 1)) goto (ram, 0x67c4b4, 1) |  | (ram, 0x67c4b4, 1), (register, 0x108, 1) | inferred |
| 60 | 0x67c4b0 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x67c4b0 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 62 | 0x67c4b4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 63 | 0x67c4b4 | return  |  | (const, 0x1, 4) | inferred |
| 64 | 0x67c4b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | inferred |
| 65 | 0x67c4b4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0xca, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0xca, 4) | inferred |
| 66 | 0x67c4b4 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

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

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67c3ac\n0x67c428"]
    BB1["Block 1\n0x67c42c\n0x67c430"]
    BB2["Block 2\n0x67c434\n0x67c438"]
    BB3["Block 3\n0x67c43c\n0x67c478"]
    BB4["Block 4\n0x67c47c\n0x67c484"]
    BB5["Block 5\n0x67c488\n0x67c494"]
    BB6["Block 6\n0x67c4b4\n0x67c4b4"]
    BB7["Block 7\n0x67c498\n0x67c4b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c3ac | 0x67c428 | 0 | 1 |
| 1 | 0x67c42c | 0x67c430 | 2 | 2 |
| 2 | 0x67c434 | 0x67c438 | 1 | 2 |
| 3 | 0x67c43c | 0x67c478 | 1 | 1 |
| 4 | 0x67c47c | 0x67c484 | 3 | 2 |
| 5 | 0x67c488 | 0x67c494 | 1 | 2 |
| 6 | 0x67c4b4 | 0x67c4b4 | 1 | 0 |
| 7 | 0x67c498 | 0x67c4b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67c3ac\n0x67c42b"]
    BB1["Block 1\n0x67c42c\n0x67c433"]
    BB2["Block 2\n0x67c434\n0x67c43b"]
    BB3["Block 3\n0x67c43c\n0x67c47b"]
    BB4["Block 4\n0x67c47c\n0x67c487"]
    BB5["Block 5\n0x67c488\n0x67c497"]
    BB6["Block 6\n0x67c498\n0x67c4b3"]
    BB7["Block 7\n0x67c4b4\n0x67c4b7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c3ac | 0x67c42b | 32 |
| 1 | 0x67c42c | 0x67c433 | 2 |
| 2 | 0x67c434 | 0x67c43b | 2 |
| 3 | 0x67c43c | 0x67c47b | 16 |
| 4 | 0x67c47c | 0x67c487 | 3 |
| 5 | 0x67c488 | 0x67c497 | 4 |
| 6 | 0x67c498 | 0x67c4b3 | 7 |
| 7 | 0x67c4b4 | 0x67c4b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3248e0, 8) |
| call_arg | callee: (ram, 0x328dd0, 8) |
| call_arg | callee: (ram, 0x32ed20, 8) |
| call_arg | callee: (ram, 0x31f440, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    GetUniqueScriptThingIndex_callee["GetUniqueScriptThingIndex"]
    Load -->|"call"| GetUniqueScriptThingIndex_callee
    GetPedDMName_callee["GetPedDMName"]
    Load -->|"call"| GetPedDMName_callee
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    Load -->|"call"| LoadDecisionMaker_callee
    AddEntityToList_callee["AddEntityToList"]
    Load -->|"call"| AddEntityToList_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67c3c8` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c3e4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c3f4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c408` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c41c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetUniqueScriptThingIndex` | `CTheScripts` | `0x3248e0` | `0x67c444` | No | Yes | GetUniqueScriptThingIndex |
| `GetPedDMName` | `CDecisionMakerTypesFileLoader` | `0x328dd0` | `0x67c454` | No | Yes | GetPedDMName |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` | `0x67c468` | No | Yes | LoadDecisionMaker |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x67c478` | No | Yes | AddEntityToList |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67c4b4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0e8` | — | — | INDIRECTION | No | Yes |
| `0x8df660` | — | — | DATA | No | Yes |
| `0x67bd88` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

