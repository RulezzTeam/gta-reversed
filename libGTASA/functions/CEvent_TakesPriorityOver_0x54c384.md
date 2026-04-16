# Function: `TakesPriorityOver`

> **Qualified Name:** `CEvent::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c384` |
| **Signature** | `bool TakesPriorityOver(CEvent * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x54c384` .. `0x54c3c7` |

## Function Metadata

**Comment:**

Events.h:84
DWARF DIE: 7af4b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEvent * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c384
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool TakesPriorityOver(CEvent * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* Events.h:84
   DWARF DIE: 7af4b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */

bool __thiscall CEvent::TakesPriorityOver(CEvent *this,CEvent *otherEvent)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*this->_vptr_CEvent[3])();
  iVar2 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
  return iVar2 <= iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 1 | `0x54c390` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54c398` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x54c39c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x54c3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 6 | `0x54c3a0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54c3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x54c3ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x54c3b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x54c3bc` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 11 | `0x54c3c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x54c3c4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5400, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 120 | 120 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 35 | 51 | 16 |
| otherEvent | (register, 0x4008, 8) | ? | — | 35 | 121 | 86 |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 51 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |
| otherEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c384 | — |
| stmt_0 | StmtNode | load | 0x54c390 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c390 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x54c398 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c398 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x54c39c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54c3a0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c3a0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x54c3ac | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c3ac | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x54c3b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c3bc | 10 |
| expr_21 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x54c3c4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c3c4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (unique, 0x5400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 1 | 0x54c390 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54c398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54c398 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 4 | 0x54c39c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x54c3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 6 | 0x54c3a0 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54c3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x54c3ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x54c3b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x54c3bc | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x54c3c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x54c3c4 | (register, 0x4000, 1) = copy((unique, 0x5400, 1)) | (register, 0x4000, 1) | (unique, 0x5400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c384\n0x54c3c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c384 | 0x54c3c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c384\n0x54c3c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c384 | 0x54c3c7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |
| parameter | otherEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOver["TakesPriorityOver"]
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54c39c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54c3b0` | Yes | No |  |

## Reference Graph

**Incoming:** 49 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8749e8` | — | — | INDIRECTION | No | Yes |
| `0x8bec08` | — | — | DATA | No | Yes |
| `0x92cc08` | — | — | DATA | No | Yes |
| `0x932288` | — | — | DATA | No | Yes |
| `0x932660` | — | — | DATA | No | Yes |
| `0x932f40` | — | — | DATA | No | Yes |
| `0x932b90` | — | — | DATA | No | Yes |
| `0x932c30` | — | — | DATA | No | Yes |
| `0x932cd0` | — | — | DATA | No | Yes |
| `0x932d70` | — | — | DATA | No | Yes |
| `0x932e10` | — | — | DATA | No | Yes |
| `0x933240` | — | — | DATA | No | Yes |
| `0x9332d8` | — | — | DATA | No | Yes |
| `0x9343c8` | — | — | DATA | No | Yes |
| `0x938ee0` | — | — | DATA | No | Yes |
| `0x938e48` | — | — | DATA | No | Yes |
| `0x93a140` | — | — | DATA | No | Yes |
| `0x93be00` | — | — | DATA | No | Yes |
| `0x92cca0` | — | — | DATA | No | Yes |
| `0x92d040` | — | — | DATA | No | Yes |
| `0x92d180` | — | — | DATA | No | Yes |
| `0x92d218` | — | — | DATA | No | Yes |
| `0x92d2b8` | — | — | DATA | No | Yes |
| `0x92d350` | — | — | DATA | No | Yes |
| `0x92d5d0` | — | — | DATA | No | Yes |
| `0x92d668` | — | — | DATA | No | Yes |
| `0x92d708` | — | — | DATA | No | Yes |
| `0x92d7a0` | — | — | DATA | No | Yes |
| `0x92d838` | — | — | DATA | No | Yes |
| `0x92d8d8` | — | — | DATA | No | Yes |
| `0x92d970` | — | — | DATA | No | Yes |
| `0x92da08` | — | — | DATA | No | Yes |
| `0x92daa0` | — | — | DATA | No | Yes |
| `0x92db40` | — | — | DATA | No | Yes |
| `0x92dc78` | — | — | DATA | No | Yes |
| `0x92dd18` | — | — | DATA | No | Yes |
| `0x92def0` | — | — | DATA | No | Yes |
| `0x92df88` | — | — | DATA | No | Yes |
| `0x92e020` | — | — | DATA | No | Yes |
| `0x92e0c0` | — | — | DATA | No | Yes |
| `0x92e288` | — | — | DATA | No | Yes |
| `0x92e320` | — | — | DATA | No | Yes |
| `0x92e3c0` | — | — | DATA | No | Yes |
| `0x92e460` | — | — | DATA | No | Yes |
| `0x92e500` | — | — | DATA | No | Yes |
| `0x92e598` | — | — | DATA | No | Yes |
| `0x92e778` | — | — | DATA | No | Yes |
| `0x92e950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEvent::TakesPriorityOver | CEvent | WRITE | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
