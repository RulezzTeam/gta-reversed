# Function: `ClearAllEvents`

> **Qualified Name:** `CEventHandlerHistory::ClearAllEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550198` |
| **Signature** | `void ClearAllEvents(CEventHandlerHistory * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandlerHistory` |
| **Class** | `CEventHandlerHistory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x550198` .. `0x5501e3` |

## Function Metadata

**Comment:**

EventHandler.cpp:214
DWARF DIE: 7dc409
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearAllEvents(CEventHandlerHistory * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x550198
 * Qualified namespace: CEventHandlerHistory
 * Class / struct (namespace): CEventHandlerHistory
 * Signature: void ClearAllEvents(CEventHandlerHistory * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 */

/* EventHandler.cpp:214
   DWARF DIE: 7dc409
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearAllEvents(CEventHandlerHistory * this) */

void __thiscall CEventHandlerHistory::ClearAllEvents(CEventHandlerHistory *this)

{
                    /* Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
  if (this->m_pCurrentEventPassive != (CEvent *)0x0) {
    (*this->m_pCurrentEventPassive->_vptr_CEvent[1])();
  }
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
  this->m_pCurrentEventPassive = (CEvent *)0x0;
  if (this->m_pCurrentEventActive != (CEvent *)0x0) {
    (*this->m_pCurrentEventActive->_vptr_CEvent[1])();
  }
  this->m_pCurrentEventActive = (CEvent *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5501a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5501a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5501ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5501ac` | **CBRANCH** | `` | `(ram, 0x5501bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5501b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 5 | `0x5501b0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5501b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5501b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5501b8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x5501bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5501bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5501c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x5501c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5501c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5501c4` | **CBRANCH** | `` | `(ram, 0x5501d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5501c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 16 | `0x5501c8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5501cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5501cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5501d0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x5501d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x5501d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5501e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 116 | 121 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandlerHistory * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x550198 | — |
| block_1 | BlockNode | B1 | 0x5501b0 | — |
| block_2 | BlockNode | B2 | 0x5501bc | — |
| block_3 | BlockNode | B3 | 0x5501c8 | — |
| block_4 | BlockNode | B4 | 0x5501d4 | — |
| stmt_0 | StmtNode | load | 0x5501a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5501a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5501ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5501ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5501bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5501b0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5501b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5501b4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5501b4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5501b8 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5501bc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5501bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5501c0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5501c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5501c4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5501c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5501d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5501c8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5501c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5501cc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5501cc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5501d0 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5501d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5501d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5501e0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5501a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5501a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5501ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5501ac | if ((unique, 0x31600, 1)) goto (ram, 0x5501bc, 1) |  | (ram, 0x5501bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5501b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 5 | 0x5501b0 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5501b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5501b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5501b8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x5501bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5501bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5501c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x5501c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5501c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5501c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5501d4, 1) |  | (ram, 0x5501d4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5501c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 16 | 0x5501c8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5501cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5501cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5501d0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 20 | 0x5501d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x5501d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5501e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x550198\n0x5501ac"]
    BB1["Block 1\n0x5501b0\n0x5501b8"]
    BB2["Block 2\n0x5501bc\n0x5501c4"]
    BB3["Block 3\n0x5501c8\n0x5501d0"]
    BB4["Block 4\n0x5501d4\n0x5501e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550198 | 0x5501ac | 0 | 2 |
| 1 | 0x5501b0 | 0x5501b8 | 1 | 1 |
| 2 | 0x5501bc | 0x5501c4 | 2 | 2 |
| 3 | 0x5501c8 | 0x5501d0 | 1 | 1 |
| 4 | 0x5501d4 | 0x5501e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x550198\n0x5501af"]
    BB1["Block 1\n0x5501b0\n0x5501bb"]
    BB2["Block 2\n0x5501bc\n0x5501c7"]
    BB3["Block 3\n0x5501c8\n0x5501d3"]
    BB4["Block 4\n0x5501d4\n0x5501e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x550198 | 0x5501af | 6 |
| 1 | 0x5501b0 | 0x5501bb | 3 |
| 2 | 0x5501bc | 0x5501c7 | 3 |
| 3 | 0x5501c8 | 0x5501d3 | 3 |
| 4 | 0x5501d4 | 0x5501e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandlerHistory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllEvents["ClearAllEvents"]
    ClearAllEvents_caller["ClearAllEvents"]
    ClearAllEvents_caller --> ClearAllEvents
    None_callee[""]
    ClearAllEvents --->|"indirect"| None_callee
    None_callee[""]
    ClearAllEvents --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAllEvents` | `CEventHandlerHistory` | `0x32db90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5501b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5501d0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e78` | — | — | DATA | No | Yes |
| `0x32db9c` | CEventHandlerHistory::ClearAllEvents | CEventHandlerHistory | COMPUTED_CALL | Yes | Yes |
| `0x8750f0` | — | — | INDIRECTION | No | Yes |
| `0x8c2218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandlerHistory::ClearAllEvents | CEventHandlerHistory | WRITE | Yes | Yes |

## Class Context: `CEventHandlerHistory`

```mermaid
classDiagram
    class CEventHandlerHistory {
        CTask * m_pAbortedTask
        CEvent * m_pCurrentEventActive
        CEvent * m_pCurrentEventPassive
        CEvent * m_pStoredEventActive
        CTaskTimer m_storeTimer
        IsRespondingToEvent()
        GetCurrentEvent()
        ClearAllEvents()
        ~CEventHandlerHistory()
        Flush()
    }
    note "No inheritance relations found"
```

