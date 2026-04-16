# Function: `StopAll`

> **Qualified Name:** `CTaskComplexFacial::StopAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e560` |
| **Signature** | `void StopAll(CTaskComplexFacial * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x75e560` .. `0x75e59b` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:620
DWARF DIE: 105f1c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopAll(CTaskComplexFacial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e560
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: void StopAll(CTaskComplexFacial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 */

/* TaskSecondary.cpp:620
   DWARF DIE: 105f1c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopAll(CTaskComplexFacial * this) */

void __thiscall CTaskComplexFacial::StopAll(CTaskComplexFacial *this)

{
  int iVar1;
  
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x12f) {
    this->m_stopAll = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75e570` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75e574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 4 | `0x75e574` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x75e578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x75e57c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x75e580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x12f, 4)` | Integer equality comparison (==) |
| 9 | `0x75e584` | **CBRANCH** | `` | `(ram, 0x75e590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x75e58c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75e598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 31 | 6 |
| this | (register, 0x4000, 8) | ? | — | 88 | 91 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFacial * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e560 | — |
| block_1 | BlockNode | B1 | 0x75e588 | — |
| block_2 | BlockNode | B2 | 0x75e590 | — |
| stmt_0 | StmtNode | load | 0x75e570 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e570 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75e570 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x75e574 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e574 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x75e578 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e578 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x75e57c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75e580 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x12f, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x75e584 | 9 |
| expr_19 | ExprNode | None (ram, 0x75e590, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x75e58c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e58c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_24 | StmtNode | return | 0x75e598 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75e570 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x75e570 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x75e574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 4 | 0x75e574 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75e578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x75e578 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x75e57c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x75e580 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x12f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x12f, 4) | inferred |
| 9 | 0x75e584 | if ((register, 0x108, 1)) goto (ram, 0x75e590, 1) |  | (ram, 0x75e590, 1), (register, 0x108, 1) | inferred |
| 10 | 0x75e58c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x75e58c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 12 | 0x75e598 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75e560\n0x75e584"]
    BB1["Block 1\n0x75e588\n0x75e58c"]
    BB2["Block 2\n0x75e590\n0x75e598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e560 | 0x75e584 | 0 | 2 |
| 1 | 0x75e588 | 0x75e58c | 1 | 1 |
| 2 | 0x75e590 | 0x75e598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75e560\n0x75e587"]
    BB1["Block 1\n0x75e588\n0x75e58f"]
    BB2["Block 2\n0x75e590\n0x75e59b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e560 | 0x75e587 | 10 |
| 1 | 0x75e588 | 0x75e58f | 2 |
| 2 | 0x75e590 | 0x75e59b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopAll["StopAll"]
    StopAll_caller["StopAll"]
    StopAll_caller --> StopAll
    None_callee[""]
    StopAll --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopAll` | `CTaskComplexFacial` | `0x320380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e57c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941270` | — | — | DATA | No | Yes |
| `0x32038c` | CTaskComplexFacial::StopAll | CTaskComplexFacial | COMPUTED_CALL | Yes | Yes |
| `0x883f20` | — | — | INDIRECTION | No | Yes |
| `0x8ffe50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFacial::StopAll | CTaskComplexFacial | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
