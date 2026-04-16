# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventPotentialWalkIntoPed::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5470cc` |
| **Signature** | `bool TakesPriorityOver(CEventPotentialWalkIntoPed * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialWalkIntoPed` |
| **Class** | `CEventPotentialWalkIntoPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5470cc` .. `0x54712b` |

## Function Metadata

**Comment:**

Events.cpp:4091
DWARF DIE: 7b687f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventPotentialWalkIntoPed * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5470cc
 * Qualified namespace: CEventPotentialWalkIntoPed
 * Class / struct (namespace): CEventPotentialWalkIntoPed
 * Signature: bool TakesPriorityOver(CEventPotentialWalkIntoPed * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTemporaryEvent @ 0x31c200 | CEventHandler
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventPotentialWalkIntoPed * | CEventPotentialWalkIntoPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */
/* Events.cpp:4091
   DWARF DIE: 7b687f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventPotentialWalkIntoPed * this, CEvent *
   otherEvent) */

bool __thiscall
CEventPotentialWalkIntoPed::TakesPriorityOver(CEventPotentialWalkIntoPed *this,CEvent *otherEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = CEventHandler::IsTemporaryEvent(otherEvent);
  if (bVar1) {
    bVar1 = true;
  }
  else {
                    /* Begin: inline bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */
    iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[3])(this);
    iVar3 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
    bVar1 = iVar3 <= iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5470e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c200, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5470e8` | **CBRANCH** | `` | `(ram, 0x5470f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5470ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5470f0` | **BRANCH** | `` | `(ram, 0x547120, 1)` | Unconditional jump to target address |
| 4 | `0x5470f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 5 | `0x5470f4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5470f4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5470f4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5470fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5470fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x547100` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x547104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 12 | `0x547104` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x547110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x547110` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x547114` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x54711c` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x547120` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x547128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x547128` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 179 | 126 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 72 | 19 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 72 | 161 | 89 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 123 | 161 | 38 |
| bVar1 | (register, 0x4000, 1) | ? | — | 161 | 162 | 1 |
| otherEvent | (register, 0x4008, 8) | ? | — | 23 | 180 | 157 |
| iVar3 | (register, 0x4000, 4) | ? | — | 62 | 72 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoPed * | 1 |
| otherEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x547120 | COPY@0x547128 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5470cc | — |
| block_1 | BlockNode | B1 | 0x5470f4 | — |
| block_2 | BlockNode | B2 | 0x5470ec | — |
| block_3 | BlockNode | B3 | 0x547120 | — |
| stmt_0 | StmtNode | call | 0x5470e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5470e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5470f4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5470ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5470f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x547120, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5470f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5470f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5470f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5470f4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5470fc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5470fc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x547100 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x547104 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x547104 | 12 |
| expr_25 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x547110 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x547110 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x547114 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54711c | 16 |
| expr_33 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x547120 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5400, 1) | — | — |
| stmt_36 | StmtNode | return | 0x547128 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x547128 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5470e4 | (register, 0x4000, 1) = (ram, 0x31c200, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c200, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5470e8 | if ((register, 0x4000, 1)) goto (ram, 0x5470f4, 1) |  | (ram, 0x5470f4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x5470ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x5470f0 | branch((ram, 0x547120, 1)) |  | (ram, 0x547120, 1) | inferred |
| 4 | 0x5470f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 5 | 0x5470f4 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5470f4 | (unique, 0x1000002f, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5470f4 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5470fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5470fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x547100 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x547104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 12 | 0x547104 | (unique, 0x10000027, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x547110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x547110 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 15 | 0x547114 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x54711c | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x547120 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5400, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5400, 1) | inferred |
| 18 | 0x547128 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x547128 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5470cc\n0x5470e8"]
    BB1["Block 1\n0x5470f4\n0x54711c"]
    BB2["Block 2\n0x5470ec\n0x5470f0"]
    BB3["Block 3\n0x547120\n0x547128"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5470cc | 0x5470e8 | 0 | 2 |
| 1 | 0x5470f4 | 0x54711c | 1 | 1 |
| 2 | 0x5470ec | 0x5470f0 | 1 | 1 |
| 3 | 0x547120 | 0x547128 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5470cc\n0x5470eb"]
    BB1["Block 1\n0x5470ec\n0x5470f3"]
    BB2["Block 2\n0x5470f4\n0x54711f"]
    BB3["Block 3\n0x547120\n0x54712b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5470cc | 0x5470eb | 8 |
| 1 | 0x5470ec | 0x5470f3 | 2 |
| 2 | 0x5470f4 | 0x54711f | 11 |
| 3 | 0x547120 | 0x54712b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoPed * |
| parameter | otherEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOver["TakesPriorityOver"]
    IsTemporaryEvent_callee["IsTemporaryEvent"]
    TakesPriorityOver -->|"call"| IsTemporaryEvent_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTemporaryEvent` | `CEventHandler` | `0x31c200` | `0x5470e4` | No | Yes | IsTemporaryEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547100` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547114` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874430` | — | — | INDIRECTION | No | Yes |
| `0x8bf6d0` | — | — | DATA | No | Yes |
| `0x92d530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialWalkIntoPed::TakesPriorityOver | CEventPotentialWalkIntoPed | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoPed`

```mermaid
classDiagram
    class CEventPotentialWalkIntoPed {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vTarget
        CPed * m_pOtherPed
        int m_iMoveState
        undefined ?
        ~CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d4c0`
