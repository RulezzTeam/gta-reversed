# Function: `MakeGroupRespondToPlayerTakingDamage`

> **Qualified Name:** `CPlayerPed::MakeGroupRespondToPlayerTakingDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c8464` |
| **Signature** | `void MakeGroupRespondToPlayerTakingDamage(CPlayerPed * this, CEventDamage * eventDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6c8464` .. `0x6c8523` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5242
DWARF DIE: e1ea11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeGroupRespondToPlayerTakingDamage(CPlayerPed * this, CEventDamage * eventDamage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c8464
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakeGroupRespondToPlayerTakingDamage(CPlayerPed * this, CEventDamage * eventDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * TYPE: int | int
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5242
   DWARF DIE: e1ea11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeGroupRespondToPlayerTakingDamage(CPlayerPed * this,
   CEventDamage * eventDamage) */

void __thiscall
CPlayerPed::MakeGroupRespondToPlayerTakingDamage(CPlayerPed *this,CEventDamage *eventDamage)

{
  int iVar1;
  uint uVar2;
  CEventGroupEvent CStack_50;
  
                    /* Unresolved local var: CPed * pCulprit@[???] */
                    /* Begin: inline CEntity * GetInflictor(CEventDamage * this) */
  if (eventDamage->m_pInflictor != (CEntity *)0x0) {
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    iVar1 = CPedGroupMembership::CountMembersExcludingLeader
                      (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                        m_membership);
    if ((0 < iVar1) &&
       (iVar1 = ((this->super_CPed).m_pPlayerData)->m_PlayerGroup,
       CPedGroups::ms_groups[iVar1].m_followLeader != '\0')) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CEventGroupEvent groupEvent@[???] */
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
      uVar2 = (*(eventDamage->super_CEventEditableResponse).super_CEvent._vptr_CEvent[5])
                        (eventDamage);
      CEventGroupEvent::CEventGroupEvent(&CStack_50,&this->super_CPed,(CEvent *)(ulong)uVar2);
      CPedGroupIntelligence::AddEvent
                (&CPedGroups::ms_groups[iVar1].m_intelligence,&CStack_50.super_CEvent);
      CEventGroupEvent::~CEventGroupEvent(&CStack_50);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c8464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c8464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c8464` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c847c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6c847c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c8484` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6c8484` | **CBRANCH** | `` | `(ram, 0x6c8510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c8488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6c8488` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c8488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c8494` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6c8494` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6c8494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c84a4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c84a4` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6c84a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c84a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x6c84b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 18 | `0x6c84b0` | **CBRANCH** | `` | `(ram, 0x6c8510, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6c84b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6c84b4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c84b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c84bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6c84bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c84bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6c84bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6c84c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6c84c8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c84c8` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6c84c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c84cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x6c84cc` | **CBRANCH** | `` | `(ram, 0x6c8510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6c84d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 33 | `0x6c84d0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c84d0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c84d0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c84e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6c84e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6c84e4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c84e4` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6c84e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fc, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c84e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x6c84e8` | **INT_ZEXT** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6c84e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 44 | `0x6c84f8` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (unique, 0x1000013c, 8), (reg...` | Direct function call |
| 45 | `0x6c84f8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c8504` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000144, 8)` | Direct function call |
| 47 | `0x6c8504` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c850c` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 49 | `0x6c8520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 64 | 329 | 265 |
| iVar1 | (register, 0x4000, 4) | ? | — | 47 | 58 | 11 |
| eventDamage | (register, 0x4008, 8) | ? | — | 90 | 315 | 225 |
| this | (register, 0x4000, 8) | ? | — | 307 | 331 | 24 |
| uVar2 | (register, 0x4000, 4) | ? | — | 90 | 217 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eventDamage | CEventDamage * | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c8464 | — |
| block_1 | BlockNode | B1 | 0x6c8488 | — |
| block_2 | BlockNode | B2 | 0x6c84b4 | — |
| block_3 | BlockNode | B3 | 0x6c84d0 | — |
| block_4 | BlockNode | B4 | 0x6c8510 | — |
| stmt_0 | StmtNode | assignment | 0x6c8464 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c8464 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c8464 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c847c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c847c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c8484 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6c8484 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c8510, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6c8488 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c8488 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c8488 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x540, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6c8494 | 10 |
| expr_21 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c8494 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c8494 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c84a4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c84a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x6c84a4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6c84a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c84b0 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6c84b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6c8510, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6c84b4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c84b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c84b4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x540, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6c84bc | 22 |
| expr_45 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c84bc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c84bc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c84bc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6c84c8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c84c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c84c8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x6c84c8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c84cc | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6c84cc | 31 |
| expr_63 | ExprNode | None (ram, 0x6c8510, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6c84d0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c84d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c84d0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c84d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6c84e0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c84e0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c84e4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c84e4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x6c84e4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fc, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6c84e8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c84e8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c84e8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x10000134, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6c84f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (unique, 0x1000013c, 8), (regist... | — | — |
| stmt_90 | StmtNode | assignment | 0x6c84f8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6c8504 | 46 |
| expr_93 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000144, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c8504 | 47 |
| expr_95 | ExprNode | (unique, 0x10000144, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6c850c | 48 |
| expr_97 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6c8520 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c8464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6c8464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6c8464 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x6c847c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6c847c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6c8484 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c8484 | if ((unique, 0x31600, 1)) goto (ram, 0x6c8510, 1) |  | (ram, 0x6c8510, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6c8488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6c8488 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c8488 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x540, 8) | inferred |
| 10 | 0x6c8494 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6c8494 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x6c8494 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 13 | 0x6c84a4 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 14 | 0x6c84a4 | (unique, 0x100000dc, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 15 | 0x6c84a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6c84a8 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6c84b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x6c84b0 | if ((unique, 0x2400, 1)) goto (ram, 0x6c8510, 1) |  | (ram, 0x6c8510, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x6c84b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6c84b4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c84b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x540, 8) | inferred |
| 22 | 0x6c84bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6c84bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 24 | 0x6c84bc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x6c84bc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x6c84c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6c84c8 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 28 | 0x6c84c8 | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 29 | 0x6c84c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6c84cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6c84cc | if ((unique, 0x31500, 1)) goto (ram, 0x6c8510, 1) |  | (ram, 0x6c8510, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x6c84d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 33 | 0x6c84d0 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c84d0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6c84d0 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6c84e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6c84e0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6c84e4 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 39 | 0x6c84e4 | (unique, 0x100000fc, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 40 | 0x6c84e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fc, 8), (const, 0x60, 8) | inferred |
| 41 | 0x6c84e8 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x6c84e8 | (unique, 0x10000134, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000134, 8) | (register, 0x4000, 4) | inferred |
| 43 | 0x6c84e8 | (register, 0x4000, 8) = cast((unique, 0x10000134, 8)) | (register, 0x4000, 8) | (unique, 0x10000134, 8) | inferred |
| 44 | 0x6c84f8 | (ram, 0x329410, 8)((register, 0x8, 8), (unique, 0x1000013c, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (unique, 0x1000013c, 8), (r... | inferred |
| 45 | 0x6c84f8 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x6c8504 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000144, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000144, 8) | inferred |
| 47 | 0x6c8504 | (unique, 0x10000144, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000144, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 48 | 0x6c850c | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 49 | 0x6c8520 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8464\n0x6c8484"]
    BB1["Block 1\n0x6c8488\n0x6c84b0"]
    BB2["Block 2\n0x6c84b4\n0x6c84cc"]
    BB3["Block 3\n0x6c84d0\n0x6c850c"]
    BB4["Block 4\n0x6c8510\n0x6c8520"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c8464 | 0x6c8484 | 0 | 2 |
| 1 | 0x6c8488 | 0x6c84b0 | 1 | 2 |
| 2 | 0x6c84b4 | 0x6c84cc | 1 | 2 |
| 3 | 0x6c84d0 | 0x6c850c | 1 | 1 |
| 4 | 0x6c8510 | 0x6c8520 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8464\n0x6c8487"]
    BB1["Block 1\n0x6c8488\n0x6c84b3"]
    BB2["Block 2\n0x6c84b4\n0x6c84cf"]
    BB3["Block 3\n0x6c84d0\n0x6c850f"]
    BB4["Block 4\n0x6c8510\n0x6c8523"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c8464 | 0x6c8487 | 9 |
| 1 | 0x6c8488 | 0x6c84b3 | 11 |
| 2 | 0x6c84b4 | 0x6c84cf | 7 |
| 3 | 0x6c84d0 | 0x6c850f | 16 |
| 4 | 0x6c8510 | 0x6c8523 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eventDamage | CEventDamage * |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeGroupRespondToPlayerTakingDamage["MakeGroupRespondToPlayerTakingDamage"]
    MakeGroupRespondToPlayerTakingDamage_caller["MakeGroupRespondToPlayerTakingDamage"]
    MakeGroupRespondToPlayerTakingDamage_caller --> MakeGroupRespondToPlayerTakingDamage
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    MakeGroupRespondToPlayerTakingDamage -->|"call"| CountMembersExcludingLeader_callee
    None_callee[""]
    MakeGroupRespondToPlayerTakingDamage --->|"indirect"| None_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    MakeGroupRespondToPlayerTakingDamage -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    MakeGroupRespondToPlayerTakingDamage -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    MakeGroupRespondToPlayerTakingDamage -->|"call"| _CEventGroupEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeGroupRespondToPlayerTakingDamage` | `CPlayerPed` | `0x327ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c84a8` | No | Yes | CountMembersExcludingLeader |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6c84e8` | Yes | No |  |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6c84f8` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6c8504` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6c850c` | No | Yes | ~CEventGroupEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945020` | — | — | DATA | No | Yes |
| `0x327eec` | CPlayerPed::MakeGroupRespondToPlayerTakingDamage | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1d8` | — | — | INDIRECTION | No | Yes |
| `0x8e7f58` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
