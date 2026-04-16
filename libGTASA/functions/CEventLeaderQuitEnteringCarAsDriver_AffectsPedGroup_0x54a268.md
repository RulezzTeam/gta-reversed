# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventLeaderQuitEnteringCarAsDriver::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a268` |
| **Signature** | `bool AffectsPedGroup(CEventLeaderQuitEnteringCarAsDriver * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Class** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x54a268` .. `0x54a2a3` |

## Function Metadata

**Comment:**

Events.cpp:6102
DWARF DIE: 7bc59d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventLeaderQuitEnteringCarAsDriver * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a268
 * Qualified namespace: CEventLeaderQuitEnteringCarAsDriver
 * Class / struct (namespace): CEventLeaderQuitEnteringCarAsDriver
 * Signature: bool AffectsPedGroup(CEventLeaderQuitEnteringCarAsDriver * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: int | int
 * TYPE: CEventLeaderQuitEnteringCarAsDriver * | CEventLeaderQuitEnteringCarAsDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6102
   DWARF DIE: 7bc59d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventLeaderQuitEnteringCarAsDriver * this,
   CPedGroup * pPedGroup) */

bool __thiscall
CEventLeaderQuitEnteringCarAsDriver::AffectsPedGroup
          (CEventLeaderQuitEnteringCarAsDriver *this,CPedGroup *pPedGroup)

{
  int iVar1;
  CEventGroupEvent *pCVar2;
  
                    /* Unresolved local var: CEventGroupEvent * pEventGroupEvent@[???] */
  pCVar2 = (pPedGroup->m_intelligence).m_pCurrentEvent;
  if (pCVar2 != (CEventGroupEvent *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEvent * pBaseEvent@[???] */
    iVar1 = (*pCVar2->m_pEvent->_vptr_CEvent[2])();
    if (iVar1 == 0x36) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54a268` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54a26c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x54a26c` | **CBRANCH** | `` | `(ram, 0x54a29c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54a278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x54a278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54a27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 8 | `0x54a27c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54a280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54a284` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x54a288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 13 | `0x54a290` | **CBRANCH** | `` | `(ram, 0x54a29c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54a298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x54a298` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x54a2a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x54a2a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 106 | 106 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 108 | 107 |
| iVar1 | (register, 0x4000, 4) | ? | — | 19 | 25 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventLeaderQuitEnteringCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a268 | — |
| block_1 | BlockNode | B1 | 0x54a270 | — |
| block_2 | BlockNode | B2 | 0x54a29c | — |
| block_3 | BlockNode | B3 | 0x54a294 | — |
| stmt_0 | StmtNode | load | 0x54a268 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a268 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a268 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000f, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a26c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x54a26c | 4 |
| expr_9 | ExprNode | None (ram, 0x54a29c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x54a278 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a278 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x54a27c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a27c | 8 |
| expr_17 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54a280 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a280 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54a284 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a288 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x54a290 | 13 |
| expr_27 | ExprNode | None (ram, 0x54a29c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x54a298 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a298 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | return | 0x54a2a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a2a0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54a268 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000000f, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 2 | 0x54a268 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000f, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54a26c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54a26c | if ((unique, 0x31600, 1)) goto (ram, 0x54a29c, 1) |  | (ram, 0x54a29c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x54a278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x54a278 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 7 | 0x54a27c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 8 | 0x54a27c | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54a280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54a280 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54a284 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x54a288 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x36, 4) | inferred |
| 13 | 0x54a290 | if ((register, 0x108, 1)) goto (ram, 0x54a29c, 1) |  | (ram, 0x54a29c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x54a298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x54a298 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x54a2a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x54a2a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54a268\n0x54a26c"]
    BB1["Block 1\n0x54a270\n0x54a290"]
    BB2["Block 2\n0x54a29c\n0x54a2a0"]
    BB3["Block 3\n0x54a294\n0x54a298"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a268 | 0x54a26c | 0 | 2 |
| 1 | 0x54a270 | 0x54a290 | 1 | 2 |
| 2 | 0x54a29c | 0x54a2a0 | 2 | 0 |
| 3 | 0x54a294 | 0x54a298 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54a268\n0x54a26f"]
    BB1["Block 1\n0x54a270\n0x54a293"]
    BB2["Block 2\n0x54a294\n0x54a29b"]
    BB3["Block 3\n0x54a29c\n0x54a2a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a268 | 0x54a26f | 2 |
| 1 | 0x54a270 | 0x54a293 | 9 |
| 2 | 0x54a294 | 0x54a29b | 2 |
| 3 | 0x54a29c | 0x54a2a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventLeaderQuitEnteringCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a284` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874730` | — | — | INDIRECTION | No | Yes |
| `0x8c01d8` | — | — | DATA | No | Yes |
| `0x936bc0` | — | — | DATA | No | Yes |

## Class Context: `CEventLeaderQuitEnteringCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderQuitEnteringCarAsDriver {
        CEvent super_CEvent
        virtual AffectsPedGroup()
        virtual TakesPriorityOver()
        virtual GetEventPriority()
        virtual ~CEventLeaderQuitEnteringCarAsDriver()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b78`
