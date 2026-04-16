# Function: `ProcessCheatMenu`

> **Qualified Name:** `CCheat::ProcessCheatMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4638` |
| **Signature** | `void ProcessCheatMenu(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4c4638` .. `0x4c4727` |

## Function Metadata

**Comment:**

cheat.cpp:3600
DWARF DIE: 51cd8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4638
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ProcessCheatMenu(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: HandleCheatMenu @ 0x4c4254 | CCheat
 * CALLEE: HandleMissionJump @ 0x4c40d8 | CCheat
 * CALLEE: HandleGameCheats @ 0x4c3f20 | CCheat
 * CALLEE: HandleCarCheat @ 0x4c3ff8 | CCheat
 * CALLEE: ToggleDebugFPS @ 0x32e060 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPad * | CPad
 */

/* cheat.cpp:3600
   DWARF DIE: 51cd8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ProcessCheatMenu(void)

{
  long lVar1;
  CWidget *this;
  bool bVar2;
  int iVar3;
  CPad *pCVar4;
  long lVar5;
  char acStack_13c [268];
  
  this = CTouchInterface::m_pWidgets[0x9b];
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidgetListText * pListText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x9b] != (CWidget *)0x0) {
    pCVar4 = CPad::GetPad(0);
    pCVar4->bHasCheated = '\x01';
    bVar2 = CTouchInterface::IsReleased(WIDGET_CHEAT_MENU,(CVector2D *)0x0,1);
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int nSelectedEntry@[???] */
    if (((bVar2) || (bVar2 = CHID::IsReleased(HID_MAPPING_ACCEPT), bVar2)) &&
       (iVar3 = CWidgetList::GetSelectedEntry((CWidgetList *)this,acStack_13c), iVar3 != -1)) {
      HandleCheatMenu(true);
      switch(iVar3) {
      case 0:
        HandleGameCheats();
        break;
      case 1:
        HandleCarCheat();
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        HandleMissionJump(true,iVar3 + -1);
        break;
      case 7:
        ToggleDebugFPS();
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4638` | **COPY** | `(unique, 0x10000090, 8)` | `(ram, 0x9d24e8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c464c` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x4c4650` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x4c4650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4c4650` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 5 | `0x4c4668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4c4668` | **CBRANCH** | `` | `(ram, 0x4c46e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c4670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x4c4670` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c4678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x4c4678` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c4688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x9b, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x4c4688` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c468c` | **CBRANCH** | `` | `(ram, 0x4c469c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c4694` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 16 | `0x4c4694` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c4698` | **CBRANCH** | `` | `(ram, 0x4c46e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c469c` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4c469c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c46a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x4c46a4` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c46a4` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 23 | `0x4c46ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 24 | `0x4c46b0` | **CBRANCH** | `` | `(ram, 0x4c46e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c46b8` | **CALL** | `` | `(ram, 0x4c4254, 8), (const, 0x1, 1)` | Direct function call |
| 26 | `0x4c46b8` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c46d8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x4c46dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x4c46e4` | **CALL** | `` | `(ram, 0x4c40d8, 8), (const, 0x1, 1), (unique, 0x78c00, 4)` | Direct function call |
| 30 | `0x4c46e4` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c46e8` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 32 | `0x4c46e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4c46e8` | **MULTIEQUAL** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4c46e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 35 | `0x4c46f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 36 | `0x4c46f4` | **CBRANCH** | `` | `(ram, 0x4c4724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4c4708` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x4c4708` | **COPY** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c470c` | **CALL** | `` | `(ram, 0x4c3f20, 8)` | Direct function call |
| 40 | `0x4c470c` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c4710` | **BRANCH** | `` | `(ram, 0x4c46e8, 1)` | Unconditional jump to target address |
| 42 | `0x4c4714` | **CALL** | `` | `(ram, 0x4c3ff8, 8)` | Direct function call |
| 43 | `0x4c4714` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c4718` | **BRANCH** | `` | `(ram, 0x4c46e8, 1)` | Unconditional jump to target address |
| 45 | `0x4c471c` | **CALL** | `` | `(ram, 0x32e060, 8)` | Direct function call |
| 46 | `0x4c471c` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c4720` | **BRANCH** | `` | `(ram, 0x4c46e8, 1)` | Unconditional jump to target address |
| 48 | `0x4c4724` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 49 | `0x4c4724` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 50 | `0x4c4724` | **INDIRECT** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c4724` | **COPY** | `(ram, 0x9d24e8, 8)` | `(ram, 0x9d24e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x10000090, 8) | ? | — | 567 | 569 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 57 | 62 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 67 | 72 | 5 |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 27 | 218 | 191 |
| lVar5 | (register, 0x4040, 8) | ? | — | 28 | 143 | 115 |
| iVar3 | (register, 0x4000, 4) | ? | — | 82 | 184 | 102 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 48 | 564 | 516 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4638 | — |
| block_1 | BlockNode | B1 | 0x4c466c | — |
| block_2 | BlockNode | B2 | 0x4c4690 | — |
| block_3 | BlockNode | B3 | 0x4c469c | — |
| block_4 | BlockNode | B4 | 0x4c46b4 | — |
| block_5 | BlockNode | B5 | 0x4c471c | — |
| block_6 | BlockNode | B6 | 0x4c46dc | — |
| block_7 | BlockNode | B7 | 0x4c4714 | — |
| block_8 | BlockNode | B8 | 0x4c470c | — |
| block_9 | BlockNode | B9 | 0x4c46e8 | — |
| block_10 | BlockNode | B10 | 0x4c46f8 | — |
| block_11 | BlockNode | B11 | 0x4c4724 | — |
| stmt_0 | StmtNode | assignment | 0x4c4638 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (ram, 0x9d24e8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c464c | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c4650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000098, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c4650 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4650 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c4668 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24e8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4c4668 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c46e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c4670 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4670 | 8 |
| expr_17 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | store | 0x4c4678 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4678 | 10 |
| expr_21 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c4678 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4c4688 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x9b, 4), (const, 0x0, 8), ... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c4688 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4c468c | 14 |
| expr_29 | ExprNode | None (ram, 0x4c469c, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4c4694 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c4694 | 16 |
| expr_33 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4c4698 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c46e8, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c469c | 18 |
| expr_37 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c469c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4c46a4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000a0, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4c46a4 | 21 |
| expr_43 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c46a4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000090, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c46ac | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c46b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c46e8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c46b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4c4254, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c46b8 | 26 |
| expr_53 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4c46d8 | 27 |
| expr_55 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c46dc | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c46e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c40d8, 8), (const, 0x1, 1), (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c46e4 | 30 |
| expr_61 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0xbc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c46e8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4c46e8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c46e8 | 33 |
| expr_67 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x4c46e8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c46f0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4c46f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4c4724, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | return | 0x4c4708 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4708 | 38 |
| expr_77 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4c470c | 39 |
| expr_79 | ExprNode | None (ram, 0x4c3f20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c470c | 40 |
| expr_81 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0xc1, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4c4710 | 41 |
| expr_83 | ExprNode | None (ram, 0x4c46e8, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4c4714 | 42 |
| expr_85 | ExprNode | None (ram, 0x4c3ff8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c4714 | 43 |
| expr_87 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0xbe, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4c4718 | 44 |
| expr_89 | ExprNode | None (ram, 0x4c46e8, 1) | — | — |
| stmt_90 | StmtNode | call | 0x4c471c | 45 |
| expr_91 | ExprNode | None (ram, 0x32e060, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c471c | 46 |
| expr_93 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0xb6, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4c4720 | 47 |
| expr_95 | ExprNode | None (ram, 0x4c46e8, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4c4724 | 48 |
| expr_97 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_98 | StmtNode | return | 0x4c4724 | 49 |
| expr_99 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c4724 | 50 |
| expr_101 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8), (const, 0xb2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4724 | 51 |
| expr_103 | ExprNode | (ram, 0x9d24e8, 8) (ram, 0x9d24e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4638 | (unique, 0x10000090, 8) = copy((ram, 0x9d24e8, 8)) | (unique, 0x10000090, 8) | (ram, 0x9d24e8, 8) | inferred |
| 1 | 0x4c464c | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x4c4650 | (unique, 0x10000098, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000098, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 3 | 0x4c4650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4c4650 | (unique, 0xc200, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8) | inferred |
| 5 | 0x4c4668 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24e8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c4668 | if ((unique, 0x31600, 1)) goto (ram, 0x4c46e8, 1) |  | (ram, 0x4c46e8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4c4670 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4c4670 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x30, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x30, 4) | inferred |
| 9 | 0x4c4678 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x4c4678 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x34, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x34, 4) | inferred |
| 11 | 0x4c4678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 12 | 0x4c4688 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x9b, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x9b, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 13 | 0x4c4688 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x39, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x39, 4) | inferred |
| 14 | 0x4c468c | if ((register, 0x4000, 1)) goto (ram, 0x4c469c, 1) |  | (ram, 0x4c469c, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x4c4694 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 16 | 0x4c4694 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x43, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x43, 4) | inferred |
| 17 | 0x4c4698 | if ((register, 0x4000, 1)) goto (ram, 0x4c46e8, 1) |  | (ram, 0x4c46e8, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x4c469c | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8) | inferred |
| 19 | 0x4c469c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 20 | 0x4c46a4 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000a0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000a0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x4c46a4 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x52, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x52, 4) | inferred |
| 22 | 0x4c46a4 | (unique, 0x100000a0, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000090, 8) | inferred |
| 23 | 0x4c46ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 24 | 0x4c46b0 | if ((register, 0x108, 1)) goto (ram, 0x4c46e8, 1) |  | (ram, 0x4c46e8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4c46b8 | (ram, 0x4c4254, 8)((const, 0x1, 1)) |  | (ram, 0x4c4254, 8), (const, 0x1, 1) | inferred |
| 26 | 0x4c46b8 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0x61, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0x61, 4) | inferred |
| 27 | 0x4c46d8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 28 | 0x4c46dc | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 29 | 0x4c46e4 | (ram, 0x4c40d8, 8)((const, 0x1, 1), (unique, 0x78c00, 4)) |  | (ram, 0x4c40d8, 8), (const, 0x1, 1), (unique, 0x78c00, 4) | inferred |
| 30 | 0x4c46e4 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xbc, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xbc, 4) | inferred |
| 31 | 0x4c46e8 | (unique, 0x100000a8, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100000a8, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 32 | 0x4c46e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4c46e8 | (ram, 0x9d24e8, 8) = phi((ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0x9d24e8, 8), (ram, 0... | inferred |
| 34 | 0x4c46e8 | (unique, 0xc200, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8) | inferred |
| 35 | 0x4c46f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x4c46f4 | if ((register, 0x108, 1)) goto (ram, 0x4c4724, 1) |  | (ram, 0x4c4724, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4c4708 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x4c4708 | (ram, 0x9d24e8, 8) = copy((ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8) | inferred |
| 39 | 0x4c470c | (ram, 0x4c3f20, 8)() |  | (ram, 0x4c3f20, 8) | inferred |
| 40 | 0x4c470c | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xc1, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xc1, 4) | inferred |
| 41 | 0x4c4710 | branch((ram, 0x4c46e8, 1)) |  | (ram, 0x4c46e8, 1) | inferred |
| 42 | 0x4c4714 | (ram, 0x4c3ff8, 8)() |  | (ram, 0x4c3ff8, 8) | inferred |
| 43 | 0x4c4714 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xbe, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xbe, 4) | inferred |
| 44 | 0x4c4718 | branch((ram, 0x4c46e8, 1)) |  | (ram, 0x4c46e8, 1) | inferred |
| 45 | 0x4c471c | (ram, 0x32e060, 8)() |  | (ram, 0x32e060, 8) | inferred |
| 46 | 0x4c471c | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xb6, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xb6, 4) | inferred |
| 47 | 0x4c4720 | branch((ram, 0x4c46e8, 1)) |  | (ram, 0x4c46e8, 1) | inferred |
| 48 | 0x4c4724 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 49 | 0x4c4724 | return  |  | (const, 0x1, 4) | inferred |
| 50 | 0x4c4724 | (ram, 0x9d24e8, 8) = indirect((ram, 0x9d24e8, 8), (const, 0xb2, 4)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8), (const, 0xb2, 4) | inferred |
| 51 | 0x4c4724 | (ram, 0x9d24e8, 8) = copy((ram, 0x9d24e8, 8)) | (ram, 0x9d24e8, 8) | (ram, 0x9d24e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4638\n0x4c4668"]
    BB1["Block 1\n0x4c466c\n0x4c468c"]
    BB2["Block 2\n0x4c4690\n0x4c4698"]
    BB3["Block 3\n0x4c469c\n0x4c46b0"]
    BB4["Block 4\n0x4c46b4\n0x4c46d8"]
    BB5["Block 5\n0x4c471c\n0x4c4720"]
    BB6["Block 6\n0x4c46dc\n0x4c46e4"]
    BB7["Block 7\n0x4c4714\n0x4c4718"]
    BB8["Block 8\n0x4c470c\n0x4c4710"]
    BB9["Block 9\n0x4c46e8\n0x4c46f4"]
    BB10["Block 10\n0x4c46f8\n0x4c4708"]
    BB11["Block 11\n0x4c4724\n0x4c4724"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4638 | 0x4c4668 | 0 | 2 |
| 1 | 0x4c466c | 0x4c468c | 1 | 2 |
| 2 | 0x4c4690 | 0x4c4698 | 1 | 2 |
| 3 | 0x4c469c | 0x4c46b0 | 2 | 2 |
| 4 | 0x4c46b4 | 0x4c46d8 | 1 | 5 |
| 5 | 0x4c471c | 0x4c4720 | 1 | 1 |
| 6 | 0x4c46dc | 0x4c46e4 | 1 | 1 |
| 7 | 0x4c4714 | 0x4c4718 | 1 | 1 |
| 8 | 0x4c470c | 0x4c4710 | 1 | 1 |
| 9 | 0x4c46e8 | 0x4c46f4 | 8 | 2 |
| 10 | 0x4c46f8 | 0x4c4708 | 1 | 0 |
| 11 | 0x4c4724 | 0x4c4724 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4638\n0x4c466b"]
    BB1["Block 1\n0x4c466c\n0x4c468f"]
    BB2["Block 2\n0x4c4690\n0x4c469b"]
    BB3["Block 3\n0x4c469c\n0x4c46b3"]
    BB4["Block 4\n0x4c46b4\n0x4c46c3"]
    BB5["Block 5\n0x4c46c4\n0x4c46d7"]
    BB6["Block 6\n0x4c46d8\n0x4c46db"]
    BB7["Block 7\n0x4c46dc\n0x4c46e7"]
    BB8["Block 8\n0x4c46e8\n0x4c46f7"]
    BB9["Block 9\n0x4c46f8\n0x4c470b"]
    BB10["Block 10\n0x4c470c\n0x4c4713"]
    BB11["Block 11\n0x4c4714\n0x4c471b"]
    BB12["Block 12\n0x4c471c\n0x4c4723"]
    BB13["Block 13\n0x4c4724\n0x4c4727"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB11
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB8
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4638 | 0x4c466b | 13 |
| 1 | 0x4c466c | 0x4c468f | 9 |
| 2 | 0x4c4690 | 0x4c469b | 3 |
| 3 | 0x4c469c | 0x4c46b3 | 6 |
| 4 | 0x4c46b4 | 0x4c46c3 | 4 |
| 5 | 0x4c46c4 | 0x4c46d7 | 5 |
| 6 | 0x4c46d8 | 0x4c46db | 1 |
| 7 | 0x4c46dc | 0x4c46e7 | 3 |
| 8 | 0x4c46e8 | 0x4c46f7 | 4 |
| 9 | 0x4c46f8 | 0x4c470b | 5 |
| 10 | 0x4c470c | 0x4c4713 | 2 |
| 11 | 0x4c4714 | 0x4c471b | 2 |
| 12 | 0x4c471c | 0x4c4723 | 2 |
| 13 | 0x4c4724 | 0x4c4727 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 5 | 0..4 | 8, 7, 6, 5, 9 | out_edges=5 |
| indirect_branch | 4 | 0x4c46d8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x4c4254, 8) |
| call_arg | callee: (ram, 0x4c40d8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4c3f20, 8) |
| call_arg | callee: (ram, 0x4c3ff8, 8) |
| call_arg | callee: (ram, 0x32e060, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessCheatMenu["ProcessCheatMenu"]
    None_callee[""]
    ProcessCheatMenu -->|"call"| None_callee
    GetPad_callee["GetPad"]
    ProcessCheatMenu -->|"call"| GetPad_callee
    IsReleased_callee["IsReleased"]
    ProcessCheatMenu -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    ProcessCheatMenu -->|"call"| IsReleased_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    ProcessCheatMenu -->|"call"| GetSelectedEntry_callee
    HandleCheatMenu_callee["HandleCheatMenu"]
    ProcessCheatMenu -->|"call"| HandleCheatMenu_callee
    HandleMissionJump_callee["HandleMissionJump"]
    ProcessCheatMenu -->|"call"| HandleMissionJump_callee
    HandleGameCheats_callee["HandleGameCheats"]
    ProcessCheatMenu -->|"call"| HandleGameCheats_callee
    HandleCarCheat_callee["HandleCarCheat"]
    ProcessCheatMenu -->|"call"| HandleCarCheat_callee
    ToggleDebugFPS_callee["ToggleDebugFPS"]
    ProcessCheatMenu -->|"call"| ToggleDebugFPS_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessCheatMenu -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c464c` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x4c4670` | No | Yes | GetPad |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x4c4688` | No | Yes | IsReleased |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4c4694` | No | Yes | IsReleased |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c46a4` | No | Yes | GetSelectedEntry |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` | `0x4c46b8` | No | No |  |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` | `0x4c46e4` | No | No |  |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` | `0x4c470c` | No | No |  |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` | `0x4c4714` | No | No |  |
| `ToggleDebugFPS` | `—` | `0x32e060` | `0x4c471c` | No | Yes | ToggleDebugFPS |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4724` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871990` | — | — | INDIRECTION | No | Yes |
| `0x8b4460` | — | — | DATA | No | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

