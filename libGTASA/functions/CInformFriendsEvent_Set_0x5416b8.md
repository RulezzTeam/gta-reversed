# Function: `Set`

> **Qualified Name:** `CInformFriendsEvent::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5416b8` |
| **Signature** | `void Set(CInformFriendsEvent * this, CPed * pPed, CEvent * pEvent, int iTime)` |
| **Return Type** | `void` |
| **Namespace** | `CInformFriendsEvent` |
| **Class** | `CInformFriendsEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5416b8` .. `0x54170f` |

## Function Metadata

**Comment:**

Events.cpp:161
DWARF DIE: 7a9b23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Set(CInformFriendsEvent * this, CPed * pPed, CEvent * pEvent, int iTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5416b8
 * Qualified namespace: CInformFriendsEvent
 * Class / struct (namespace): CInformFriendsEvent
 * Signature: void Set(CInformFriendsEvent * this, CPed * pPed, CEvent * pEvent, int iTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CInformFriendsEvent * | CInformFriendsEvent
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:161
   DWARF DIE: 7a9b23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Set(CInformFriendsEvent * this, CPed * pPed, CEvent * pEvent, int
   iTime) */

void __thiscall
CInformFriendsEvent::Set(CInformFriendsEvent *this,CPed *pPed,CEvent *pEvent,int iTime)

{
  this->m_pPedToInform = pPed;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)this);
  }
  this->m_pEvent = pEvent;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_informTime = CTimer::m_snTimeInMilliseconds + iTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5416d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x5416d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5416d4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5416d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5416d8` | **CBRANCH** | `` | `(ram, 0x5416e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5416e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 6 | `0x5416e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5416e4` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x5416e4` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x5416e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 10 | `0x5416e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5416e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5416e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5416f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4018, 4)` | Integer addition |
| 14 | `0x5416fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 15 | `0x5416fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5416fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54170c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x54170c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 118 | 122 | 4 |
| pEvent | (register, 0x4010, 8) | ? | — | 34 | 34 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 121 | 95 |
| iTime | (register, 0x4018, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInformFriendsEvent * | 1 |
| pEvent | CEvent * | 1 |
| pPed | CPed * | 1 |
| iTime | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5416b8 | — |
| block_1 | BlockNode | B1 | 0x5416dc | — |
| block_2 | BlockNode | B2 | 0x5416e8 | — |
| stmt_0 | StmtNode | store | 0x5416d4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5416d4 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5416d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5416d8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5416d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5416e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5416e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5416e4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5416e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5416e4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5416e8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5416e8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5416e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5416e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5416f8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | store | 0x5416fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5416fc | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5416fc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | return | 0x54170c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54170c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5416d4 | *((unique, 0x1000000a, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000000a, 8), (register, 0x4008, 8) | exact |
| 1 | 0x5416d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x5416d4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5416d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5416d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5416e8, 1) |  | (ram, 0x5416e8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5416e4 | (ram, 0x325aa0, 8)((unique, 0x10000022, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | inferred |
| 6 | 0x5416e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 7 | 0x5416e4 | (unique, 0x10000022, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x5416e4 | (unique, 0x1000002a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x5416e8 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 10 | 0x5416e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 11 | 0x5416e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 12 | 0x5416e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5416f8 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4018, 4) | exact |
| 14 | 0x5416fc | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 15 | 0x5416fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 16 | 0x5416fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x54170c | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x54170c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5416b8\n0x5416d8"]
    BB1["Block 1\n0x5416dc\n0x5416e4"]
    BB2["Block 2\n0x5416e8\n0x54170c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5416b8 | 0x5416d8 | 0 | 2 |
| 1 | 0x5416dc | 0x5416e4 | 1 | 1 |
| 2 | 0x5416e8 | 0x54170c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5416b8\n0x5416db"]
    BB1["Block 1\n0x5416dc\n0x5416e7"]
    BB2["Block 2\n0x5416e8\n0x54170f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5416b8 | 0x5416db | 9 |
| 1 | 0x5416dc | 0x5416e7 | 3 |
| 2 | 0x5416e8 | 0x54170f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInformFriendsEvent * |
| parameter | pEvent | CEvent * |
| parameter | pPed | CPed * |
| parameter | iTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    RegisterReference_callee["RegisterReference"]
    Set -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5416e4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874050` | — | — | INDIRECTION | No | Yes |
| `0x8be750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CInformFriendsEvent::Set | CInformFriendsEvent | WRITE | Yes | Yes |

## Class Context: `CInformFriendsEvent`

```mermaid
classDiagram
    class CInformFriendsEvent {
        CPed * m_pPedToInform
        CEvent * m_pEvent
        int m_informTime
        CInformFriendsEvent()
        ~CInformFriendsEvent()
        Flush()
        Set()
        Process()
    }
    note "No inheritance relations found"
```

