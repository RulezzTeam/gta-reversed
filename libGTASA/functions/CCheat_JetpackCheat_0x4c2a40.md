# Function: `JetpackCheat`

> **Qualified Name:** `CCheat::JetpackCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2a40` |
| **Signature** | `void JetpackCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4c2a40` .. `0x4c2acb` |

## Function Metadata

**Comment:**

cheat.cpp:2313
DWARF DIE: 518cb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2a40
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void JetpackCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleJetPack @ 0x31c710 | CTaskSimpleJetPack
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2313
   DWARF DIE: 518cb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::JetpackCheat(void)

{
  CPlayerPed *pCVar1;
  CTaskSimpleJetPack *pCVar2;
  CEventScriptCommand CStack_48;
  
  pCVar1 = FindPlayerPed(-1);
  pCVar2 = CPedIntelligence::GetTaskJetPack((pCVar1->super_CPed).m_pPedIntelligence);
  if (pCVar2 == (CTaskSimpleJetPack *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand cEvent@[???] */
    pCVar2 = CTask::operator_new(0x90);
    CTaskSimpleJetPack::CTaskSimpleJetPack(pCVar2,(CVector *)0x0,10.0,0,(CEntity *)0x0);
    CEventScriptCommand::CEventScriptCommand(&CStack_48,3,(CTask *)pCVar2,false);
    pCVar1 = FindPlayerPed(-1);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&((pCVar1->super_CPed).m_pPedIntelligence)->m_eventGroup,
                     &CStack_48.super_CEvent,false);
    CEventScriptCommand::~CEventScriptCommand(&CStack_48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c2a58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4c2a58` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c2a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c2a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x4c2a60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4c2a60` | **CBRANCH** | `` | `(ram, 0x4c2abc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c2a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 8 | `0x4c2a80` | **CALL** | `` | `(ram, 0x31c710, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 9 | `0x4c2a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c2a94` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 11 | `0x4c2a94` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x4c2a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x4c2aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4c2aa0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c2aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c2aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c2aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c2ab0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100000a9, 8), (c...` | Direct function call |
| 19 | `0x4c2ab0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c2ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c2ab8` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x4c2ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 307 | 280 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 18 | 297 | 279 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 300 | 243 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2a40 | — |
| block_1 | BlockNode | B1 | 0x4c2a64 | — |
| block_2 | BlockNode | B2 | 0x4c2abc | — |
| stmt_0 | StmtNode | call | 0x4c2a54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4c2a58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2a58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2a58 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4c2a5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2a60 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4c2a60 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c2abc, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c2a68 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4c2a80 | 8 |
| expr_17 | ExprNode | None (ram, 0x31c710, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x41... | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2a84 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4c2a94 | 10 |
| expr_21 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2a94 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4c2a9c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4c2aa0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2aa0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2aa0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2aa4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2aac | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4c2ab0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100000a9, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2ab0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4c2ab8 | 21 |
| expr_43 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | return | 0x4c2ac8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2a54 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c2a58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4c2a58 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4c2a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x538, 8) | inferred |
| 4 | 0x4c2a5c | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x4c2a60 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c2a60 | if ((unique, 0x31400, 1)) goto (ram, 0x4c2abc, 1) |  | (ram, 0x4c2abc, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x4c2a68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 8 | 0x4c2a80 | (ram, 0x31c710, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x41200000, 4), (const, 0x0, 4), (const, 0x0, 8)) |  | (ram, 0x31c710, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 9 | 0x4c2a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 10 | 0x4c2a94 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100000a1, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 11 | 0x4c2a94 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x4c2a9c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 13 | 0x4c2aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4c2aa0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4c2aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x538, 8) | inferred |
| 16 | 0x4c2aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 17 | 0x4c2aac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 18 | 0x4c2ab0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100000a9, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100000a9, 8), ... | inferred |
| 19 | 0x4c2ab0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000a9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4c2ab4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 21 | 0x4c2ab8 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x4c2ac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2a40\n0x4c2a60"]
    BB1["Block 1\n0x4c2a64\n0x4c2ab8"]
    BB2["Block 2\n0x4c2abc\n0x4c2ac8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2a40 | 0x4c2a60 | 0 | 2 |
| 1 | 0x4c2a64 | 0x4c2ab8 | 1 | 1 |
| 2 | 0x4c2abc | 0x4c2ac8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2a40\n0x4c2a63"]
    BB1["Block 1\n0x4c2a64\n0x4c2abb"]
    BB2["Block 2\n0x4c2abc\n0x4c2acb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2a40 | 0x4c2a63 | 9 |
| 1 | 0x4c2a64 | 0x4c2abb | 22 |
| 2 | 0x4c2abc | 0x4c2acb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c710, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JetpackCheat["JetpackCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    JetpackCheat -->|"call"| FindPlayerPed_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    JetpackCheat -->|"call"| GetTaskJetPack_callee
    operator_new_callee["operator_new"]
    JetpackCheat -->|"call"| operator_new_callee
    CTaskSimpleJetPack_callee["CTaskSimpleJetPack"]
    JetpackCheat -->|"call"| CTaskSimpleJetPack_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    JetpackCheat -->|"call"| CEventScriptCommand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    JetpackCheat -->|"call"| FindPlayerPed_callee
    Add_callee["Add"]
    JetpackCheat -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    JetpackCheat -->|"call"| _CEventScriptCommand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2a54` | No | Yes | FindPlayerPed |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x4c2a5c` | No | Yes | GetTaskJetPack |
| `operator_new` | `CTask` | `0x32c460` | `0x4c2a68` | No | Yes | operator_new |
| `CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x31c710` | `0x4c2a80` | No | Yes | CTaskSimpleJetPack |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4c2a94` | No | Yes | CEventScriptCommand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2a9c` | No | Yes | FindPlayerPed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4c2ab0` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4c2ab8` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f1b8` | — | — | DATA | No | Yes |
| `0x871860` | — | — | INDIRECTION | No | Yes |
| `0x8b3f80` | — | — | DATA | No | Yes |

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

