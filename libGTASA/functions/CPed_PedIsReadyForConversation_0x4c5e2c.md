# Function: `PedIsReadyForConversation`

> **Qualified Name:** `CPed::PedIsReadyForConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5e2c` |
| **Signature** | `bool PedIsReadyForConversation(CPed * this, bool bRandomConversation)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4c5e2c` .. `0x4c5ecb` |

## Function Metadata

**Comment:**

conversations.cpp:1305
DWARF DIE: 529271
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PedIsReadyForConversation(CPed * this, bool bRandomConversation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5e2c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool PedIsReadyForConversation(CPed * this, bool bRandomConversation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:1305
   DWARF DIE: 529271
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PedIsReadyForConversation(CPed * this, bool bRandomConversation)
    */

bool __thiscall CPed::PedIsReadyForConversation(CPed *this,bool bRandomConversation)

{
  bool bVar1;
  CTaskSimpleFight *pCVar2;
  CPlayerPed *pCVar3;
  CTask *pCVar4;
  CEvent *pCVar5;
  
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
  if (((((((this->m_nPedFlags).field_0x1 & 1) != 0) ||
        (pCVar2 = CPedIntelligence::GetTaskFighting(this->m_pPedIntelligence),
        pCVar2 != (CTaskSimpleFight *)0x0)) ||
       ((bRandomConversation &&
        (pCVar3 = FindPlayerPed(-1),
        ((pCVar3->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel != WANTED_CLEAN)))) ||
      (this->m_eMoveState - PEDMOVE_JOG < 3)) ||
     ((this->CharCreatedBy != '\x02' &&
      ((pCVar4 = CPedIntelligence::FindTaskByType(this->m_pPedIntelligence,0x4b4),
       pCVar4 != (CTask *)0x0 ||
       (pCVar5 = CEventGroup::GetEventOfType(&this->m_pPedIntelligence->m_eventGroup,0x13),
       pCVar5 != (CEvent *)0x0)))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4c5e3c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c5e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c5e44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c5e44` | **CBRANCH** | `` | `(ram, 0x4c5e54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c5e44` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x4c5e48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4c5e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c5e4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4c5e50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x4c5e50` | **CBRANCH** | `` | `(ram, 0x4c5e64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4c5e54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4c5e58` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c5e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x4c5e60` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 15 | `0x4c5e64` | **CBRANCH** | `` | `(ram, 0x4c5e80, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c5e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x4c5e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4c5e70` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c5e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c5e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 21 | `0x4c5e74` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c5e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4c5e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c5e7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4c5e7c` | **CBRANCH** | `` | `(ram, 0x4c5e54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4c5e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4c5e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c5e84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 29 | `0x4c5e88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 30 | `0x4c5e8c` | **CBRANCH** | `` | `(ram, 0x4c5e54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4c5e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x4c5e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c5e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 34 | `0x4c5e98` | **CBRANCH** | `` | `(ram, 0x4c5ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4c5e9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x4c5ea0` | **BRANCH** | `` | `(ram, 0x4c5e58, 1)` | Unconditional jump to target address |
| 37 | `0x4c5ea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4c5ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c5eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4)` | Direct function call |
| 40 | `0x4c5eb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x4c5eb0` | **CBRANCH** | `` | `(ram, 0x4c5e54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4c5eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4c5eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4c5ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c5ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4)` | Direct function call |
| 46 | `0x4c5ec4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4c5ec4` | **CBRANCH** | `` | `(ram, 0x4c5e54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| bRandomConversation | (register, 0x4008, 1) | ? | — | 56 | 56 | 0 |
| this | (register, 0x4000, 8) | ? | — | 345 | 354 | 9 |
| bVar1 | (register, 0x4000, 1) | ? | — | 256 | 343 | 87 |
| bVar1 | (register, 0x4000, 1) | ? | — | 341 | 343 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 342 | 343 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 59 | 348 | 289 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRandomConversation | bool | 1 |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4c5e58 | COPY@0x4c5e60 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5e2c | — |
| block_1 | BlockNode | B1 | 0x4c5e48 | — |
| block_2 | BlockNode | B2 | 0x4c5e64 | — |
| block_3 | BlockNode | B3 | 0x4c5e68 | — |
| block_4 | BlockNode | B4 | 0x4c5e80 | — |
| block_5 | BlockNode | B5 | 0x4c5e90 | — |
| block_6 | BlockNode | B6 | 0x4c5ea4 | — |
| block_7 | BlockNode | B7 | 0x4c5eb4 | — |
| block_8 | BlockNode | B8 | 0x4c5e54 | — |
| block_9 | BlockNode | B9 | 0x4c5e9c | — |
| block_10 | BlockNode | B10 | 0x4c5e58 | — |
| stmt_0 | StmtNode | load | 0x4c5e3c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5e3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5e3c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c5e44 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c5e44 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c5e54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5e44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4c5e48 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c5e48 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4c5e4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c5e50 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4c5e50 | 10 |
| expr_21 | ExprNode | None (ram, 0x4c5e64, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5e54 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c5e58 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4c5e60 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5e60 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4c5e64 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c5e80, 1), (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4c5e6c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4c5e70 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c5e70 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c5e70 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x540, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4c5e74 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c5e74 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4c5e78 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c5e78 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c5e7c | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4c5e7c | 25 |
| expr_51 | ExprNode | None (ram, 0x4c5e54, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4c5e80 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c5e80 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c5e84 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c5e88 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4c5e8c | 30 |
| expr_61 | ExprNode | None (ram, 0x4c5e54, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4c5e90 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c5e90 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c5e94 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4c5e98 | 34 |
| expr_69 | ExprNode | None (ram, 0x4c5ea4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c5e9c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4c5ea0 | 36 |
| expr_73 | ExprNode | None (ram, 0x4c5e58, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4c5ea4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c5ea4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4c5eac | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_80 | StmtNode | assignment | 0x4c5eb0 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4c5eb0 | 41 |
| expr_83 | ExprNode | None (ram, 0x4c5e54, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4c5eb4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c5eb4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c5ebc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4c5ec0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c5ec4 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4c5ec4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4c5e54, 1), (unique, 0x31400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4c5e3c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x4c5e3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4c5e44 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c5e44 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c5e54, 1) |  | (ram, 0x4c5e54, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x4c5e44 | (unique, 0x1000003c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4c5e48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4c5e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 8 | 0x4c5e4c | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4c5e50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c5e50 | if ((unique, 0x31600, 1)) goto (ram, 0x4c5e64, 1) |  | (ram, 0x4c5e64, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4c5e54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4c5e58 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x4c5e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x4c5e60 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x4c5e64 | if ((register, 0x4008, 1)) goto (ram, 0x4c5e80, 1) |  | (ram, 0x4c5e80, 1), (register, 0x4008, 1) | inferred |
| 16 | 0x4c5e6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4c5e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4c5e70 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4c5e70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x540, 8) | inferred |
| 20 | 0x4c5e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 21 | 0x4c5e74 | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4c5e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4c5e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x4c5e7c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4c5e7c | if ((unique, 0x31300, 1)) goto (ram, 0x4c5e54, 1) |  | (ram, 0x4c5e54, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x4c5e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4c5e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 28 | 0x4c5e84 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 29 | 0x4c5e88 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 30 | 0x4c5e8c | if ((register, 0x105, 1)) goto (ram, 0x4c5e54, 1) |  | (ram, 0x4c5e54, 1), (register, 0x105, 1) | inferred |
| 31 | 0x4c5e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x4c5e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 33 | 0x4c5e94 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 34 | 0x4c5e98 | if ((register, 0x108, 1)) goto (ram, 0x4c5ea4, 1) |  | (ram, 0x4c5ea4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4c5e9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x4c5ea0 | branch((ram, 0x4c5e58, 1)) |  | (ram, 0x4c5e58, 1) | inferred |
| 37 | 0x4c5ea4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4c5ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 39 | 0x4c5eac | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4) | inferred |
| 40 | 0x4c5eb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4c5eb0 | if ((unique, 0x31400, 1)) goto (ram, 0x4c5e54, 1) |  | (ram, 0x4c5e54, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x4c5eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4c5eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 44 | 0x4c5ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 45 | 0x4c5ec0 | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x13, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x13, 4) | inferred |
| 46 | 0x4c5ec4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4c5ec4 | if ((unique, 0x31400, 1)) goto (ram, 0x4c5e54, 1) |  | (ram, 0x4c5e54, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5e2c\n0x4c5e44"]
    BB1["Block 1\n0x4c5e48\n0x4c5e50"]
    BB2["Block 2\n0x4c5e64\n0x4c5e64"]
    BB3["Block 3\n0x4c5e68\n0x4c5e7c"]
    BB4["Block 4\n0x4c5e80\n0x4c5e8c"]
    BB5["Block 5\n0x4c5e90\n0x4c5e98"]
    BB6["Block 6\n0x4c5ea4\n0x4c5eb0"]
    BB7["Block 7\n0x4c5eb4\n0x4c5ec4"]
    BB8["Block 8\n0x4c5e54\n0x4c5e54"]
    BB9["Block 9\n0x4c5e9c\n0x4c5ea0"]
    BB10["Block 10\n0x4c5e58\n0x4c5e60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5e2c | 0x4c5e44 | 0 | 2 |
| 1 | 0x4c5e48 | 0x4c5e50 | 1 | 2 |
| 2 | 0x4c5e64 | 0x4c5e64 | 1 | 2 |
| 3 | 0x4c5e68 | 0x4c5e7c | 1 | 2 |
| 4 | 0x4c5e80 | 0x4c5e8c | 2 | 2 |
| 5 | 0x4c5e90 | 0x4c5e98 | 1 | 2 |
| 6 | 0x4c5ea4 | 0x4c5eb0 | 1 | 2 |
| 7 | 0x4c5eb4 | 0x4c5ec4 | 1 | 2 |
| 8 | 0x4c5e54 | 0x4c5e54 | 6 | 1 |
| 9 | 0x4c5e9c | 0x4c5ea0 | 2 | 1 |
| 10 | 0x4c5e58 | 0x4c5e60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5e2c\n0x4c5e47"]
    BB1["Block 1\n0x4c5e48\n0x4c5e53"]
    BB2["Block 2\n0x4c5e54\n0x4c5e57"]
    BB3["Block 3\n0x4c5e58\n0x4c5e63"]
    BB4["Block 4\n0x4c5e64\n0x4c5e67"]
    BB5["Block 5\n0x4c5e68\n0x4c5e7f"]
    BB6["Block 6\n0x4c5e80\n0x4c5e8f"]
    BB7["Block 7\n0x4c5e90\n0x4c5e9b"]
    BB8["Block 8\n0x4c5e9c\n0x4c5ea3"]
    BB9["Block 9\n0x4c5ea4\n0x4c5eb3"]
    BB10["Block 10\n0x4c5eb4\n0x4c5ec7"]
    BB11["Block 11\n0x4c5ec8\n0x4c5ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5e2c | 0x4c5e47 | 7 |
| 1 | 0x4c5e48 | 0x4c5e53 | 3 |
| 2 | 0x4c5e54 | 0x4c5e57 | 1 |
| 3 | 0x4c5e58 | 0x4c5e63 | 3 |
| 4 | 0x4c5e64 | 0x4c5e67 | 1 |
| 5 | 0x4c5e68 | 0x4c5e7f | 6 |
| 6 | 0x4c5e80 | 0x4c5e8f | 4 |
| 7 | 0x4c5e90 | 0x4c5e9b | 3 |
| 8 | 0x4c5e9c | 0x4c5ea3 | 2 |
| 9 | 0x4c5ea4 | 0x4c5eb3 | 4 |
| 10 | 0x4c5eb4 | 0x4c5ec7 | 5 |
| 11 | 0x4c5ec8 | 0x4c5ecb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRandomConversation | bool |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |

## Call Graph

```mermaid
flowchart LR
    PedIsReadyForConversation["PedIsReadyForConversation"]
    IsPlayerInPositionForConversation_caller["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller --> PedIsReadyForConversation
    Update_caller["Update"]
    Update_caller --> PedIsReadyForConversation
    GetTaskFighting_callee["GetTaskFighting"]
    PedIsReadyForConversation -->|"call"| GetTaskFighting_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PedIsReadyForConversation -->|"call"| FindPlayerPed_callee
    FindTaskByType_callee["FindTaskByType"]
    PedIsReadyForConversation -->|"call"| FindTaskByType_callee
    GetEventOfType_callee["GetEventOfType"]
    PedIsReadyForConversation -->|"call"| GetEventOfType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x4c5e4c` | No | Yes | GetTaskFighting |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5e6c` | No | Yes | FindPlayerPed |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4c5eac` | No | Yes | FindTaskByType |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x4c5ec0` | No | Yes | GetEventOfType |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a40` | — | — | INDIRECTION | No | Yes |
| `0x8b4708` | — | — | DATA | No | Yes |
| `0x4c5da0` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5dbc` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6de8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6ec8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::PedIsReadyForConversation | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
