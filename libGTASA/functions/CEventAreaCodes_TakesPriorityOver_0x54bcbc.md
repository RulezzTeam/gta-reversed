# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventAreaCodes::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bcbc` |
| **Signature** | `bool TakesPriorityOver(CEventAreaCodes * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAreaCodes` |
| **Class** | `CEventAreaCodes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x54bcbc` .. `0x54bd1b` |

## Function Metadata

**Comment:**

Events.cpp:7299
DWARF DIE: 7c0639
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventAreaCodes * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bcbc
 * Qualified namespace: CEventAreaCodes
 * Class / struct (namespace): CEventAreaCodes
 * Signature: bool TakesPriorityOver(CEventAreaCodes * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTemporaryEvent @ 0x31c200 | CEventHandler
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventAreaCodes * | CEventAreaCodes
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7299
   DWARF DIE: 7c0639
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventAreaCodes * this, CEvent * otherEvent) */

bool __thiscall CEventAreaCodes::TakesPriorityOver(CEventAreaCodes *this,CEvent *otherEvent)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = CEventHandler::IsTemporaryEvent(otherEvent);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    iVar2 = (*(this->super_CEvent)._vptr_CEvent[3])(this);
    iVar3 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
    bVar1 = iVar3 <= iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bcd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c200, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54bcd8` | **CBRANCH** | `` | `(ram, 0x54bce4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54bcdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x54bce0` | **BRANCH** | `` | `(ram, 0x54bd10, 1)` | Unconditional jump to target address |
| 4 | `0x54bce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 5 | `0x54bce4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54bce4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54bcec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x54bcec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x54bcf0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x54bcf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 11 | `0x54bcf4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54bd00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x54bd00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x54bd04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x54bd0c` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x54bd10` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x54bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x54bd18` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 72 | 19 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 72 | 161 | 89 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 123 | 161 | 38 |
| bVar1 | (register, 0x4000, 1) | ? | — | 161 | 162 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 62 | 72 | 10 |
| this | (register, 0x4000, 8) | ? | — | 53 | 179 | 126 |
| otherEvent | (register, 0x4008, 8) | ? | — | 23 | 180 | 157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAreaCodes * | 1 |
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
| bVar1 | (register, 0x4000, 1) | 0x54bd10 | COPY@0x54bd18 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bcbc | — |
| block_1 | BlockNode | B1 | 0x54bce4 | — |
| block_2 | BlockNode | B2 | 0x54bcdc | — |
| block_3 | BlockNode | B3 | 0x54bd10 | — |
| stmt_0 | StmtNode | call | 0x54bcd4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31c200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54bcd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x54bce4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x54bcdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x54bce0 | 3 |
| expr_7 | ExprNode | None (ram, 0x54bd10, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54bce4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54bce4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54bce4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x54bcec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54bcec | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x54bcf0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x54bcf4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54bcf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x54bd00 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54bd00 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x54bd04 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54bd0c | 15 |
| expr_31 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54bd10 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x54bd18 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x54bd18 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bcd4 | (register, 0x4000, 1) = (ram, 0x31c200, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c200, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54bcd8 | if ((register, 0x4000, 1)) goto (ram, 0x54bce4, 1) |  | (ram, 0x54bce4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54bcdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x54bce0 | branch((ram, 0x54bd10, 1)) |  | (ram, 0x54bd10, 1) | inferred |
| 4 | 0x54bce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 5 | 0x54bce4 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54bce4 | (unique, 0x1000002f, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54bcec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x54bcec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x54bcf0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x54bcf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 11 | 0x54bcf4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54bd00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x54bd00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x54bd04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x54bd0c | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x54bd10 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5400, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5400, 1) | inferred |
| 17 | 0x54bd18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x54bd18 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54bcbc\n0x54bcd8"]
    BB1["Block 1\n0x54bce4\n0x54bd0c"]
    BB2["Block 2\n0x54bcdc\n0x54bce0"]
    BB3["Block 3\n0x54bd10\n0x54bd18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bcbc | 0x54bcd8 | 0 | 2 |
| 1 | 0x54bce4 | 0x54bd0c | 1 | 1 |
| 2 | 0x54bcdc | 0x54bce0 | 1 | 1 |
| 3 | 0x54bd10 | 0x54bd18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54bcbc\n0x54bcdb"]
    BB1["Block 1\n0x54bcdc\n0x54bce3"]
    BB2["Block 2\n0x54bce4\n0x54bd0f"]
    BB3["Block 3\n0x54bd10\n0x54bd1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bcbc | 0x54bcdb | 8 |
| 1 | 0x54bcdc | 0x54bce3 | 2 |
| 2 | 0x54bce4 | 0x54bd0f | 11 |
| 3 | 0x54bd10 | 0x54bd1b | 3 |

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
| parameter | this | CEventAreaCodes * |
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
| `IsTemporaryEvent` | `CEventHandler` | `0x31c200` | `0x54bcd4` | No | Yes | IsTemporaryEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54bcf0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54bd04` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874940` | — | — | INDIRECTION | No | Yes |
| `0x8c0948` | — | — | DATA | No | Yes |
| `0x92e818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventAreaCodes::TakesPriorityOver | CEventAreaCodes | WRITE | Yes | Yes |

## Class Context: `CEventAreaCodes`

```mermaid
classDiagram
    class CEventAreaCodes {
        CEvent super_CEvent
        CPed * m_pTargetPed
        CEventAreaCodes()
        ~CEventAreaCodes()
        CEventAreaCodes()
        CEventAreaCodes()
        virtual ~CEventAreaCodes()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e7a8`
