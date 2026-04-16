# Function: `DeleteSlot`

> **Qualified Name:** `C_PcSave::DeleteSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4708` |
| **Signature** | `bool DeleteSlot(C_PcSave * this, int8 SlotNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x6d4708` .. `0x6d4807` |

## Function Metadata

**Comment:**

PCSave.cpp:443
DWARF DIE: e63ed9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DeleteSlot(C_PcSave * this, int8 SlotNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4708
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: bool DeleteSlot(C_PcSave * this, int8 SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: IsCloudSlot @ 0x322b60 | (global)
 * CALLEE: GetRockstarID @ 0x328840 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OS_FileDelete @ 0x31d9c0 | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: C_PcSave * | C_PcSave
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* PCSave.cpp:443
   DWARF DIE: e63ed9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DeleteSlot(C_PcSave * this, int8 SlotNumber) */

bool __thiscall C_PcSave::DeleteSlot(C_PcSave *this,int8 SlotNumber)

{
  int slotNum;
  long lVar1;
  bool bVar2;
  int32 iVar3;
  u_native id;
  char *pcVar4;
  long lVar5;
  char acStack_13c [268];
  
                    /* Unresolved local var: char[260] FileToUse@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int AmountToGo@[???]
                       Unresolved local var: int AmountWritten@[???]
                       Unresolved local var: u_native FileHandle@[???] */
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  slotNum = (int)SlotNumber;
  PcSaveHelper.ErrorCode = 0;
  if (FrontEndMenuManager.m_UseDebugScripts == '\0') {
    bVar2 = IsCloudSlot(slotNum);
    if (bVar2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * rsID@[???] */
      pcVar4 = (char *)GetRockstarID();
      sprintf(acStack_13c,"%s%i_%s%s",DefaultPCSaveFileName,slotNum + 1,pcVar4,".b");
      goto LAB_006d47b0;
    }
    pcVar4 = DefaultPCSaveFileName;
  }
  else {
    pcVar4 = MarketingPCSaveFileName;
  }
  sprintf(acStack_13c,"%s%i.b",pcVar4,slotNum + 1);
LAB_006d47b0:
  OS_FileDelete(OSFDA_User,acStack_13c);
  id = CFileMgr::OpenFile(acStack_13c,"rb");
  iVar3 = 0;
  if (id != 0) {
    iVar3 = CFileMgr::CloseFile(id);
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return id == 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d471c` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d4720` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6d4720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d4720` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 4 | `0x6d472c` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6d4744` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d4748` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1df00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x6d4748` | **CBRANCH** | `` | `(ram, 0x6d4758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6d4750` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x98cc0c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d4754` | **BRANCH** | `` | `(ram, 0x6d479c, 1)` | Unconditional jump to target address |
| 10 | `0x6d475c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b60, 8), (unique, 0x7c200, 4)` | Direct function call |
| 11 | `0x6d475c` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6d475c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d4760` | **CBRANCH** | `` | `(ram, 0x6d4794, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d4764` | **CALL** | `(unique, 0x100000bb, 8)` | `(ram, 0x328840, 8)` | Direct function call |
| 15 | `0x6d4764` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d4764` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6d4764` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 18 | `0x6d477c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7c200, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x6d4788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d478c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8), (u...` | Direct function call |
| 21 | `0x6d478c` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d478c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6d478c` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x85b0e7, 8)` | Direct copy/assignment of a value |
| 24 | `0x6d478c` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x85e77a, 8)` | Direct copy/assignment of a value |
| 25 | `0x6d478c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d4790` | **BRANCH** | `` | `(ram, 0x6d47b0, 1)` | Unconditional jump to target address |
| 27 | `0x6d4798` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d479c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6d479c` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6d479c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6d47a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7c200, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x6d47a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d47ac` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8), (r...` | Direct function call |
| 34 | `0x6d47ac` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d47ac` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d47ac` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x85e776, 8)` | Direct copy/assignment of a value |
| 37 | `0x6d47b0` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6d47b0` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6d47b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d47bc` | **CALL** | `` | `(ram, 0x31d9c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x6d47bc` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d47bc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d47c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d47cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 45 | `0x6d47cc` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d47cc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6d47cc` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 48 | `0x6d47d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x6d47d0` | **CBRANCH** | `` | `(ram, 0x6d47dc, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6d47d0` | **BOOL_NEGATE** | `(unique, 0x10000061, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 51 | `0x6d47d0` | **COPY** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x6d47d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x6d47d4` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d47d4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d47dc` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 56 | `0x6d47dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6d47dc` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6d47dc` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d47dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000063, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6d47dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 61 | `0x6d47e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 62 | `0x6d47e8` | **CBRANCH** | `` | `(ram, 0x6d4804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6d4800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6d4800` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |
| 65 | `0x6d4800` | **COPY** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1)` | Direct copy/assignment of a value |
| 66 | `0x6d4800` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 67 | `0x6d4804` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 68 | `0x6d4804` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 69 | `0x6d4804` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d4804` | **COPY** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1)` | Direct copy/assignment of a value |
| 71 | `0x6d4804` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d4804` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4008, 1) | ? | — | 38 | 38 | 0 |
| lVar5 | (register, 0x4040, 8) | ? | — | 28 | 125 | 97 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 27 | 236 | 209 |
| slotNum | (unique, 0x7c200, 4) | ? | — | 38 | 183 | 145 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pcVar4 | (register, 0x4000, 8) | ? | — | 209 | 606 | 397 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 82 | 403 | 321 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 57 | 403 | 346 |
| pcVar4 | (register, 0x4010, 8) | ? | — | 213 | 403 | 190 |
| id | (register, 0x4000, 8) | ? | — | 110 | 114 | 4 |
| iVar3 | (unique, 0x10000063, 4) | ? | — | 594 | 595 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 161 | 594 | 433 |
| iVar3 | (register, 0x4000, 4) | ? | — | 114 | 594 | 480 |
| bVar2 | (register, 0x4000, 1) | ? | — | 166 | 171 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | typedef int8 char | 1 |
| this | C_PcSave * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (register, 0x4010, 8) | 0x6d479c | CALL@0x6d47ac |
| iVar3 | (register, 0x4000, 4) | 0x6d47dc | CALL@0x6d4804 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 29

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4708 | — |
| block_1 | BlockNode | B1 | 0x6d4758 | — |
| block_2 | BlockNode | B2 | 0x6d4794 | — |
| block_3 | BlockNode | B3 | 0x6d4764 | — |
| block_4 | BlockNode | B4 | 0x6d474c | — |
| block_5 | BlockNode | B5 | 0x6d479c | — |
| block_6 | BlockNode | B6 | 0x6d47b0 | — |
| block_7 | BlockNode | B7 | 0x6d47d4 | — |
| block_8 | BlockNode | B8 | 0x6d47dc | — |
| block_9 | BlockNode | B9 | 0x6d4804 | — |
| block_10 | BlockNode | B10 | 0x6d47ec | — |
| stmt_0 | StmtNode | call | 0x6d471c | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4720 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d4720 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4720 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d472c | 4 |
| expr_9 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4744 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b318, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4748 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1df00, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6d4748 | 7 |
| expr_15 | ExprNode | None (ram, 0x6d4758, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4750 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x98cc0c, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d4754 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d479c, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d475c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x322b60, 8), (unique, 0x7c200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d475c | 11 |
| expr_23 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xa6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d475c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xa6, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6d4760 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d4794, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d4764 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bb, 8) (ram, 0x328840, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4764 | 15 |
| expr_31 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xad, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4764 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xad, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4764 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d477c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7c200, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4788 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d478c | 20 |
| expr_41 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8), (uniq... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d478c | 21 |
| expr_43 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xd1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d478c | 22 |
| expr_45 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xd1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d478c | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (const, 0x85b0e7, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d478c | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 8) (const, 0x85e77a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d478c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6d4790 | 26 |
| expr_53 | ExprNode | None (ram, 0x6d47b0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4798 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d479c | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d479c | 29 |
| expr_59 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d479c | 30 |
| expr_61 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d47a0 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7c200, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d47a8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6d47ac | 33 |
| expr_67 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8), (regi... | — | — |
| stmt_68 | StmtNode | assignment | 0x6d47ac | 34 |
| expr_69 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d47ac | 35 |
| expr_71 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d47ac | 36 |
| expr_73 | ExprNode | (unique, 0x1000007b, 8) (const, 0x85e776, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d47b0 | 37 |
| expr_75 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d47b0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d47b4 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6d47bc | 40 |
| expr_81 | ExprNode | None (ram, 0x31d9c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d47bc | 41 |
| expr_83 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d47bc | 42 |
| expr_85 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d47c8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6d47cc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_90 | StmtNode | assignment | 0x6d47cc | 45 |
| expr_91 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x6e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d47cc | 46 |
| expr_93 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x6e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d47cc | 47 |
| expr_95 | ExprNode | (unique, 0x1000006b, 8) (const, 0x83e378, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d47d0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6d47d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x6d47dc, 1), (unique, 0x10000061, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d47d0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000061, 1) (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d47d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000063, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x6d47d4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d47d4 | 53 |
| expr_107 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x72, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d47d4 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x72, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d47dc | 55 |
| expr_111 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6d47dc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d47dc | 57 |
| expr_115 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d47dc | 58 |
| expr_117 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d47dc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x10000063, 4), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d47dc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d47e4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6d47e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x6d4804, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6d4800 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d4800 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d4800 | 65 |
| expr_131 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d4800 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_134 | StmtNode | call | 0x6d4804 | 67 |
| expr_135 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | return | 0x6d4804 | 68 |
| expr_137 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d4804 | 69 |
| expr_139 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xa1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d4804 | 70 |
| expr_141 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d4804 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xa1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d4804 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d471c | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6d4720 | (unique, 0x100000b3, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000b3, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x6d4720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d4720 | (unique, 0xc200, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8) | inferred |
| 4 | 0x6d472c | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 5 | 0x6d4744 | (ram, 0xd9b318, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b318, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6d4748 | (unique, 0x31500, 1) = int_equal((ram, 0xd1df00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1df00, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6d4748 | if ((unique, 0x31500, 1)) goto (ram, 0x6d4758, 1) |  | (ram, 0x6d4758, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6d4750 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x98cc0c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x98cc0c, 8) | inferred |
| 9 | 0x6d4754 | branch((ram, 0x6d479c, 1)) |  | (ram, 0x6d479c, 1) | inferred |
| 10 | 0x6d475c | (register, 0x4000, 1) = (ram, 0x322b60, 8)((unique, 0x7c200, 4)) | (register, 0x4000, 1) | (ram, 0x322b60, 8), (unique, 0x7c200, 4) | inferred |
| 11 | 0x6d475c | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xa6, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xa6, 4) | inferred |
| 12 | 0x6d475c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xa6, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xa6, 4) | inferred |
| 13 | 0x6d4760 | if ((register, 0x4000, 1)) goto (ram, 0x6d4794, 1) |  | (ram, 0x6d4794, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x6d4764 | (unique, 0x100000bb, 8) = (ram, 0x328840, 8)() | (unique, 0x100000bb, 8) | (ram, 0x328840, 8) | inferred |
| 15 | 0x6d4764 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xad, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xad, 4) | inferred |
| 16 | 0x6d4764 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xad, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xad, 4) | inferred |
| 17 | 0x6d4764 | (register, 0x4000, 8) = cast((unique, 0x100000bb, 8)) | (register, 0x4000, 8) | (unique, 0x100000bb, 8) | inferred |
| 18 | 0x6d477c | (unique, 0x22f00, 4) = (unique, 0x7c200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7c200, 4), (const, 0x1, 4) | exact |
| 19 | 0x6d4788 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 20 | 0x6d478c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000073, 8), (unique, 0x1000008b, 8), (unique, 0x22f00, 4), (register, 0x4000, 8), (unique, 0x10000083, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8), ... | inferred |
| 21 | 0x6d478c | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xd1, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xd1, 4) | inferred |
| 22 | 0x6d478c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xd1, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xd1, 4) | inferred |
| 23 | 0x6d478c | (unique, 0x10000073, 8) = copy((const, 0x85b0e7, 8)) | (unique, 0x10000073, 8) | (const, 0x85b0e7, 8) | inferred |
| 24 | 0x6d478c | (unique, 0x10000083, 8) = copy((const, 0x85e77a, 8)) | (unique, 0x10000083, 8) | (const, 0x85e77a, 8) | inferred |
| 25 | 0x6d478c | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 26 | 0x6d4790 | branch((ram, 0x6d47b0, 1)) |  | (ram, 0x6d47b0, 1) | inferred |
| 27 | 0x6d4798 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 28 | 0x6d479c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x6d479c | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 30 | 0x6d479c | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 31 | 0x6d47a0 | (unique, 0x22f00, 4) = (unique, 0x7c200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7c200, 4), (const, 0x1, 4) | exact |
| 32 | 0x6d47a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 33 | 0x6d47ac | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000007b, 8), (register, 0x4010, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000007b, 8), ... | inferred |
| 34 | 0x6d47ac | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x52, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x52, 4) | inferred |
| 35 | 0x6d47ac | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x52, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x52, 4) | inferred |
| 36 | 0x6d47ac | (unique, 0x1000007b, 8) = copy((const, 0x85e776, 8)) | (unique, 0x1000007b, 8) | (const, 0x85e776, 8) | inferred |
| 37 | 0x6d47b0 | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 38 | 0x6d47b0 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 39 | 0x6d47b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 40 | 0x6d47bc | (ram, 0x31d9c0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x31d9c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 41 | 0x6d47bc | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x5d, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x6d47bc | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x5d, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x6d47c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 44 | 0x6d47cc | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x23700, 8), (unique, 0x1000006b, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x23700, 8), (unique, 0x1000006b, 8) | inferred |
| 45 | 0x6d47cc | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x6e, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x6e, 4) | inferred |
| 46 | 0x6d47cc | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x6e, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x6e, 4) | inferred |
| 47 | 0x6d47cc | (unique, 0x1000006b, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000006b, 8) | (const, 0x83e378, 8) | inferred |
| 48 | 0x6d47d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d47d0 | if ((unique, 0x10000061, 1)) goto (ram, 0x6d47dc, 1) |  | (ram, 0x6d47dc, 1), (unique, 0x10000061, 1) | inferred |
| 50 | 0x6d47d0 | (unique, 0x10000061, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x10000061, 1) | (unique, 0x31600, 1) | inferred |
| 51 | 0x6d47d0 | (unique, 0x10000063, 4) = copy((const, 0x0, 4)) | (unique, 0x10000063, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x6d47d4 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x6d47d4 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x72, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x72, 4) | inferred |
| 54 | 0x6d47d4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x72, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x72, 4) | inferred |
| 55 | 0x6d47dc | (unique, 0x100000c3, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000c3, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 56 | 0x6d47dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6d47dc | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 58 | 0x6d47dc | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 59 | 0x6d47dc | (register, 0x4000, 4) = phi((unique, 0x10000063, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000063, 4), (register, 0x4000, 4) | inferred |
| 60 | 0x6d47dc | (unique, 0xc200, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8) | inferred |
| 61 | 0x6d47e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x6d47e8 | if ((register, 0x108, 1)) goto (ram, 0x6d4804, 1) |  | (ram, 0x6d4804, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6d4800 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6d4800 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |
| 65 | 0x6d4800 | (ram, 0xd1df00, 1) = copy((ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1) | inferred |
| 66 | 0x6d4800 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 67 | 0x6d4804 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x6d4804 | return  |  | (const, 0x1, 4) | inferred |
| 69 | 0x6d4804 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xa1, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xa1, 4) | inferred |
| 70 | 0x6d4804 | (ram, 0xd1df00, 1) = copy((ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1) | inferred |
| 71 | 0x6d4804 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xa1, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xa1, 4) | inferred |
| 72 | 0x6d4804 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4708\n0x6d4748"]
    BB1["Block 1\n0x6d4758\n0x6d4760"]
    BB2["Block 2\n0x6d4794\n0x6d4798"]
    BB3["Block 3\n0x6d4764\n0x6d4790"]
    BB4["Block 4\n0x6d474c\n0x6d4754"]
    BB5["Block 5\n0x6d479c\n0x6d47ac"]
    BB6["Block 6\n0x6d47b0\n0x6d47d0"]
    BB7["Block 7\n0x6d47d4\n0x6d47d8"]
    BB8["Block 8\n0x6d47dc\n0x6d47e8"]
    BB9["Block 9\n0x6d4804\n0x6d4804"]
    BB10["Block 10\n0x6d47ec\n0x6d4800"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4708 | 0x6d4748 | 0 | 2 |
| 1 | 0x6d4758 | 0x6d4760 | 1 | 2 |
| 2 | 0x6d4794 | 0x6d4798 | 1 | 1 |
| 3 | 0x6d4764 | 0x6d4790 | 1 | 1 |
| 4 | 0x6d474c | 0x6d4754 | 1 | 1 |
| 5 | 0x6d479c | 0x6d47ac | 2 | 1 |
| 6 | 0x6d47b0 | 0x6d47d0 | 2 | 2 |
| 7 | 0x6d47d4 | 0x6d47d8 | 1 | 1 |
| 8 | 0x6d47dc | 0x6d47e8 | 2 | 2 |
| 9 | 0x6d4804 | 0x6d4804 | 1 | 0 |
| 10 | 0x6d47ec | 0x6d4800 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4708\n0x6d474b"]
    BB1["Block 1\n0x6d474c\n0x6d4757"]
    BB2["Block 2\n0x6d4758\n0x6d4763"]
    BB3["Block 3\n0x6d4764\n0x6d478b"]
    BB4["Block 4\n0x6d478c\n0x6d4793"]
    BB5["Block 5\n0x6d4794\n0x6d479b"]
    BB6["Block 6\n0x6d479c\n0x6d47ab"]
    BB7["Block 7\n0x6d47ac\n0x6d47af"]
    BB8["Block 8\n0x6d47b0\n0x6d47d3"]
    BB9["Block 9\n0x6d47d4\n0x6d47db"]
    BB10["Block 10\n0x6d47dc\n0x6d47eb"]
    BB11["Block 11\n0x6d47ec\n0x6d4803"]
    BB12["Block 12\n0x6d4804\n0x6d4807"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4708 | 0x6d474b | 17 |
| 1 | 0x6d474c | 0x6d4757 | 3 |
| 2 | 0x6d4758 | 0x6d4763 | 3 |
| 3 | 0x6d4764 | 0x6d478b | 10 |
| 4 | 0x6d478c | 0x6d4793 | 2 |
| 5 | 0x6d4794 | 0x6d479b | 2 |
| 6 | 0x6d479c | 0x6d47ab | 4 |
| 7 | 0x6d47ac | 0x6d47af | 1 |
| 8 | 0x6d47b0 | 0x6d47d3 | 9 |
| 9 | 0x6d47d4 | 0x6d47db | 2 |
| 10 | 0x6d47dc | 0x6d47eb | 4 |
| 11 | 0x6d47ec | 0x6d4803 | 6 |
| 12 | 0x6d4804 | 0x6d4807 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | typedef int8 char |
| parameter | this | C_PcSave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322b60, 8) |
| call_arg | callee: (ram, 0x328840, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31d9c0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteSlot["DeleteSlot"]
    DeleteSlot_caller["DeleteSlot"]
    DeleteSlot_caller --> DeleteSlot
    None_callee[""]
    DeleteSlot -->|"call"| None_callee
    IsCloudSlot_callee["IsCloudSlot"]
    DeleteSlot -->|"call"| IsCloudSlot_callee
    GetRockstarID_callee["GetRockstarID"]
    DeleteSlot -->|"call"| GetRockstarID_callee
    sprintf_callee["sprintf"]
    DeleteSlot -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    DeleteSlot -->|"call"| sprintf_callee
    OS_FileDelete_callee["OS_FileDelete"]
    DeleteSlot -->|"call"| OS_FileDelete_callee
    OpenFile_callee["OpenFile"]
    DeleteSlot -->|"call"| OpenFile_callee
    CloseFile_callee["CloseFile"]
    DeleteSlot -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DeleteSlot -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteSlot` | `C_PcSave` | `0x32f250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6d471c` | No | No |  |
| `IsCloudSlot` | `—` | `0x322b60` | `0x6d475c` | No | Yes | IsCloudSlot |
| `GetRockstarID` | `<EXTERNAL>` | `0x328840` | `0x6d4764` | No | Yes | GetRockstarID |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6d478c` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6d47ac` | No | Yes | sprintf |
| `OS_FileDelete` | `—` | `0x31d9c0` | `0x6d47bc` | No | Yes | OS_FileDelete |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6d47cc` | No | Yes | OpenFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6d47d4` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6d4804` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489d8` | — | — | DATA | No | Yes |
| `0x32f25c` | C_PcSave::DeleteSlot | C_PcSave | COMPUTED_CALL | Yes | Yes |
| `0x87e818` | — | — | INDIRECTION | No | Yes |
| `0x8e9910` | — | — | DATA | No | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

