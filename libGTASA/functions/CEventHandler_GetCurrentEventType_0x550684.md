# Function: `GetCurrentEventType`

> **Qualified Name:** `CEventHandler::GetCurrentEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550684` |
| **Signature** | `int GetCurrentEventType(CEventHandler * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x550684` .. `0x5506ab` |

## Function Metadata

**Comment:**

EventHandler.cpp:341
DWARF DIE: 7dcb94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetCurrentEventType(CEventHandler * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x550684
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: int GetCurrentEventType(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:341
   DWARF DIE: 7dcb94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetCurrentEventType(CEventHandler * this) */

int __thiscall CEventHandler::GetCurrentEventType(CEventHandler *this)

{
  int iVar1;
  CEvent *pCVar2;
  
                    /* Unresolved local var: int iCurrentEvent@[???]
                       Unresolved local var: CEvent * pEvent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
  pCVar2 = (this->m_history).m_pCurrentEventPassive;
  if ((pCVar2 == (CEvent *)0x0) &&
     (pCVar2 = (this->m_history).m_pCurrentEventActive, pCVar2 == (CEvent *)0x0)) {
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x005506a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CEvent[2])();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x550688` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x550688` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x550688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55068c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x55068c` | **CBRANCH** | `` | `(ram, 0x550698, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x550690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x550690` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x550690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x550694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x550694` | **CBRANCH** | `` | `(ram, 0x5506a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x550698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 11 | `0x550698` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x550698` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55069c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x55069c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5506a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x5506a0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x5506a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 18 | `0x5506a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x5506a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 14 | 26 | 12 |
| this | (register, 0x4000, 8) | ? | — | 35 | 37 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 31 | 39 | 8 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 2 | 31 | 29 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 6 | 31 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x550698 | PTRSUB@0x550698 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x550684 | — |
| block_1 | BlockNode | B1 | 0x550690 | — |
| block_2 | BlockNode | B2 | 0x5506a4 | — |
| block_3 | BlockNode | B3 | 0x550698 | — |
| stmt_0 | StmtNode | load | 0x550688 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x550688 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x550688 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55068c | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55068c | 4 |
| expr_9 | ExprNode | None (ram, 0x550698, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x550690 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x550690 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x550690 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x550694 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x550694 | 9 |
| expr_19 | ExprNode | None (ram, 0x5506a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x550698 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x550698 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x550698 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x55069c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55069c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5506a0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5506a0 | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5506a0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x5506a8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5506a8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x550688 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x550688 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x550688 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x55068c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55068c | if ((unique, 0x31400, 1)) goto (ram, 0x550698, 1) |  | (ram, 0x550698, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x550690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x550690 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x550690 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 8 | 0x550694 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x550694 | if ((unique, 0x31600, 1)) goto (ram, 0x5506a4, 1) |  | (ram, 0x5506a4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x550698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 11 | 0x550698 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x550698 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55069c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x55069c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5506a0 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 16 | 0x5506a0 | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x5506a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x5506a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x5506a8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x550684\n0x55068c"]
    BB1["Block 1\n0x550690\n0x550694"]
    BB2["Block 2\n0x5506a4\n0x5506a8"]
    BB3["Block 3\n0x550698\n0x5506a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550684 | 0x55068c | 0 | 2 |
| 1 | 0x550690 | 0x550694 | 1 | 2 |
| 2 | 0x5506a4 | 0x5506a8 | 1 | 0 |
| 3 | 0x550698 | 0x5506a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x550684\n0x55068f"]
    BB1["Block 1\n0x550690\n0x550697"]
    BB2["Block 2\n0x550698\n0x5506a3"]
    BB3["Block 3\n0x5506a4\n0x5506ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x550684 | 0x55068f | 3 |
| 1 | 0x550690 | 0x550697 | 2 |
| 2 | 0x550698 | 0x5506a3 | 3 |
| 3 | 0x5506a4 | 0x5506ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentEventType["GetCurrentEventType"]
    GetCurrentEventType_caller["GetCurrentEventType"]
    GetCurrentEventType_caller --> GetCurrentEventType
    None_callee[""]
    GetCurrentEventType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5506a0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454b0` | — | — | DATA | No | Yes |
| `0x32880c` | CEventHandler::GetCurrentEventType | CEventHandler | COMPUTED_CALL | Yes | Yes |
| `0x875160` | — | — | INDIRECTION | No | Yes |
| `0x8c23b0` | — | — | DATA | No | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

