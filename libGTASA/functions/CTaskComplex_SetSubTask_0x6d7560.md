# Function: `SetSubTask`

> **Qualified Name:** `CTaskComplex::SetSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7560` |
| **Signature** | `void SetSubTask(CTaskComplex * this, CTask * pSubTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplex` |
| **Class** | `CTaskComplex` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6d7560` .. `0x6d75a7` |

## Function Metadata

**Comment:**

Task.cpp:96
DWARF DIE: e7ca99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetSubTask(CTaskComplex * this, CTask * pSubTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7560
 * Qualified namespace: CTaskComplex
 * Class / struct (namespace): CTaskComplex
 * Signature: void SetSubTask(CTaskComplex * this, CTask * pSubTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* Task.cpp:96
   DWARF DIE: e7ca99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetSubTask(CTaskComplex * this, CTask * pSubTask) */

void __thiscall CTaskComplex::SetSubTask(CTaskComplex *this,CTask *pSubTask)

{
  CTask *pCVar1;
  
  pCVar1 = this->m_pSubTask;
  if (pCVar1 != pSubTask) {
    if (pCVar1 != (CTask *)0x0) {
      (*pCVar1->_vptr_CTask[1])();
    }
    this->m_pSubTask = pSubTask;
    if (pSubTask != (CTask *)0x0) {
      pSubTask->m_pParent = &this->super_CTask;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d7570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d7578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6d757c` | **CBRANCH** | `` | `(ram, 0x6d759c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d7580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d7580` | **CBRANCH** | `` | `(ram, 0x6d7590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d7584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 7 | `0x6d7584` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6d7588` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d758c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6d7590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x6d7590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d7594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6d7594` | **CBRANCH** | `` | `(ram, 0x6d759c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d7598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003c, 8)` | Store value to memory address |
| 16 | `0x6d7598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d7598` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d75a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 21 | 129 | 108 |
| pSubTask | (register, 0x4008, 8) | ? | — | 27 | 131 | 104 |
| this | (register, 0x4000, 8) | ? | — | 128 | 133 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSubTask | CTask * | 1 |
| this | CTaskComplex * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7560 | — |
| block_1 | BlockNode | B1 | 0x6d7580 | — |
| block_2 | BlockNode | B2 | 0x6d7584 | — |
| block_3 | BlockNode | B3 | 0x6d7590 | — |
| block_4 | BlockNode | B4 | 0x6d7598 | — |
| block_5 | BlockNode | B5 | 0x6d759c | — |
| stmt_0 | StmtNode | load | 0x6d7570 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d7570 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7578 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6d757c | 3 |
| expr_7 | ExprNode | None (ram, 0x6d759c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7580 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d7580 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d7590, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d7584 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7584 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d7588 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7588 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6d758c | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6d7590 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7590 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7594 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6d7594 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d759c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x6d7598 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7598 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7598 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6d75a4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d7570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d7578 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6d757c | if ((register, 0x108, 1)) goto (ram, 0x6d759c, 1) |  | (ram, 0x6d759c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6d7580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d7580 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7590, 1) |  | (ram, 0x6d7590, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6d7584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 7 | 0x6d7584 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d7588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6d7588 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6d758c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 11 | 0x6d7590 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 12 | 0x6d7590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d7594 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d7594 | if ((unique, 0x31600, 1)) goto (ram, 0x6d759c, 1) |  | (ram, 0x6d759c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6d7598 | *((unique, 0xc200, 8)) = (unique, 0x1000003c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003c, 8) | exact |
| 16 | 0x6d7598 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6d7598 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6d75a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7560\n0x6d757c"]
    BB1["Block 1\n0x6d7580\n0x6d7580"]
    BB2["Block 2\n0x6d7584\n0x6d758c"]
    BB3["Block 3\n0x6d7590\n0x6d7594"]
    BB4["Block 4\n0x6d7598\n0x6d7598"]
    BB5["Block 5\n0x6d759c\n0x6d75a4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7560 | 0x6d757c | 0 | 2 |
| 1 | 0x6d7580 | 0x6d7580 | 1 | 2 |
| 2 | 0x6d7584 | 0x6d758c | 1 | 1 |
| 3 | 0x6d7590 | 0x6d7594 | 2 | 2 |
| 4 | 0x6d7598 | 0x6d7598 | 1 | 1 |
| 5 | 0x6d759c | 0x6d75a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7560\n0x6d757f"]
    BB1["Block 1\n0x6d7580\n0x6d7583"]
    BB2["Block 2\n0x6d7584\n0x6d758f"]
    BB3["Block 3\n0x6d7590\n0x6d7597"]
    BB4["Block 4\n0x6d7598\n0x6d759b"]
    BB5["Block 5\n0x6d759c\n0x6d75a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7560 | 0x6d757f | 8 |
| 1 | 0x6d7580 | 0x6d7583 | 1 |
| 2 | 0x6d7584 | 0x6d758f | 3 |
| 3 | 0x6d7590 | 0x6d7597 | 2 |
| 4 | 0x6d7598 | 0x6d759b | 1 |
| 5 | 0x6d759c | 0x6d75a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSubTask | CTask * |
| parameter | this | CTaskComplex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSubTask["SetSubTask"]
    None_callee[""]
    SetSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d758c` | Yes | No |  |

## Reference Graph

**Incoming:** 190 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ea68` | — | — | INDIRECTION | No | Yes |
| `0x8ea1f8` | — | — | DATA | No | Yes |
| `0x92bd98` | — | — | DATA | No | Yes |
| `0x92be10` | — | — | DATA | No | Yes |
| `0x92c2a8` | — | — | DATA | No | Yes |
| `0x92c320` | — | — | DATA | No | Yes |
| `0x92ebb0` | — | — | DATA | No | Yes |
| `0x92ecb8` | — | — | DATA | No | Yes |
| `0x92ec40` | — | — | DATA | No | Yes |
| `0x92ed30` | — | — | DATA | No | Yes |
| `0x931908` | — | — | DATA | No | Yes |
| `0x931998` | — | — | DATA | No | Yes |
| `0x931a10` | — | — | DATA | No | Yes |
| `0x931a88` | — | — | DATA | No | Yes |
| `0x931b00` | — | — | DATA | No | Yes |
| `0x931b78` | — | — | DATA | No | Yes |
| `0x935d50` | — | — | DATA | No | Yes |
| `0x935dc8` | — | — | DATA | No | Yes |
| `0x935e40` | — | — | DATA | No | Yes |
| `0x936c68` | — | — | DATA | No | Yes |
| `0x9383c8` | — | — | DATA | No | Yes |
| `0x938460` | — | — | DATA | No | Yes |
| `0x9387c8` | — | — | DATA | No | Yes |
| `0x939bf0` | — | — | DATA | No | Yes |
| `0x939c68` | — | — | DATA | No | Yes |
| `0x939d00` | — | — | DATA | No | Yes |
| `0x93a848` | — | — | DATA | No | Yes |
| `0x93b440` | — | — | DATA | No | Yes |
| `0x93b6b8` | — | — | DATA | No | Yes |
| `0x93b730` | — | — | DATA | No | Yes |
| `0x9334f0` | — | — | DATA | No | Yes |
| `0x9337d8` | — | — | DATA | No | Yes |
| `0x933c60` | — | — | DATA | No | Yes |
| `0x933cd8` | — | — | DATA | No | Yes |
| `0x933d50` | — | — | DATA | No | Yes |
| `0x933dc8` | — | — | DATA | No | Yes |
| `0x933e40` | — | — | DATA | No | Yes |
| `0x933f20` | — | — | DATA | No | Yes |
| `0x933f98` | — | — | DATA | No | Yes |
| `0x934010` | — | — | DATA | No | Yes |
| `0x934088` | — | — | DATA | No | Yes |
| `0x934100` | — | — | DATA | No | Yes |
| `0x934178` | — | — | DATA | No | Yes |
| `0x934258` | — | — | DATA | No | Yes |
| `0x9342d0` | — | — | DATA | No | Yes |
| `0x9346c0` | — | — | DATA | No | Yes |
| `0x934808` | — | — | DATA | No | Yes |
| `0x934a88` | — | — | DATA | No | Yes |
| `0x934b00` | — | — | DATA | No | Yes |
| `0x934b78` | — | — | DATA | No | Yes |
| `0x934bf0` | — | — | DATA | No | Yes |
| `0x934cd0` | — | — | DATA | No | Yes |
| `0x934d48` | — | — | DATA | No | Yes |
| `0x934dc0` | — | — | DATA | No | Yes |
| `0x934e38` | — | — | DATA | No | Yes |
| `0x934eb0` | — | — | DATA | No | Yes |
| `0x934f28` | — | — | DATA | No | Yes |
| `0x934fa0` | — | — | DATA | No | Yes |
| `0x935018` | — | — | DATA | No | Yes |
| `0x935160` | — | — | DATA | No | Yes |
| `0x9351d8` | — | — | DATA | No | Yes |
| `0x935250` | — | — | DATA | No | Yes |
| `0x9352c8` | — | — | DATA | No | Yes |
| `0x935340` | — | — | DATA | No | Yes |
| `0x9353b8` | — | — | DATA | No | Yes |
| `0x935430` | — | — | DATA | No | Yes |
| `0x935798` | — | — | DATA | No | Yes |
| `0x935810` | — | — | DATA | No | Yes |
| `0x935888` | — | — | DATA | No | Yes |
| `0x935900` | — | — | DATA | No | Yes |
| `0x935978` | — | — | DATA | No | Yes |
| `0x935a58` | — | — | DATA | No | Yes |
| `0x935b38` | — | — | DATA | No | Yes |
| `0x935ec0` | — | — | DATA | No | Yes |
| `0x935f40` | — | — | DATA | No | Yes |
| `0x935fc0` | — | — | DATA | No | Yes |
| `0x936040` | — | — | DATA | No | Yes |
| `0x9360c0` | — | — | DATA | No | Yes |
| `0x936140` | — | — | DATA | No | Yes |
| `0x9361b8` | — | — | DATA | No | Yes |
| `0x936230` | — | — | DATA | No | Yes |
| `0x9362a8` | — | — | DATA | No | Yes |
| `0x936320` | — | — | DATA | No | Yes |
| `0x936398` | — | — | DATA | No | Yes |
| `0x936410` | — | — | DATA | No | Yes |
| `0x936488` | — | — | DATA | No | Yes |
| `0x936500` | — | — | DATA | No | Yes |
| `0x936578` | — | — | DATA | No | Yes |
| `0x9365f0` | — | — | DATA | No | Yes |
| `0x9366d0` | — | — | DATA | No | Yes |
| `0x936760` | — | — | DATA | No | Yes |
| `0x9367f0` | — | — | DATA | No | Yes |
| `0x936880` | — | — | DATA | No | Yes |
| `0x936910` | — | — | DATA | No | Yes |
| `0x936988` | — | — | DATA | No | Yes |
| `0x936a00` | — | — | DATA | No | Yes |
| `0x936ae0` | — | — | DATA | No | Yes |
| `0x936b58` | — | — | DATA | No | Yes |
| `0x937500` | — | — | DATA | No | Yes |
| `0x937578` | — | — | DATA | No | Yes |
| `0x937728` | — | — | DATA | No | Yes |
| `0x9377a0` | — | — | DATA | No | Yes |
| `0x937a20` | — | — | DATA | No | Yes |
| `0x937b00` | — | — | DATA | No | Yes |
| `0x937b78` | — | — | DATA | No | Yes |
| `0x937cc0` | — | — | DATA | No | Yes |
| `0x937d38` | — | — | DATA | No | Yes |
| `0x937db0` | — | — | DATA | No | Yes |
| `0x937e28` | — | — | DATA | No | Yes |
| `0x937ea0` | — | — | DATA | No | Yes |
| `0x937f18` | — | — | DATA | No | Yes |
| `0x937f90` | — | — | DATA | No | Yes |
| `0x938070` | — | — | DATA | No | Yes |
| `0x9380e8` | — | — | DATA | No | Yes |
| `0x938160` | — | — | DATA | No | Yes |
| `0x9381d8` | — | — | DATA | No | Yes |
| `0x938250` | — | — | DATA | No | Yes |
| `0x9382d8` | — | — | DATA | No | Yes |
| `0x938350` | — | — | DATA | No | Yes |
| `0x9384f8` | — | — | DATA | No | Yes |
| `0x938570` | — | — | DATA | No | Yes |
| `0x9385e8` | — | — | DATA | No | Yes |
| `0x938660` | — | — | DATA | No | Yes |
| `0x9386d8` | — | — | DATA | No | Yes |
| `0x938750` | — | — | DATA | No | Yes |
| `0x938848` | — | — | DATA | No | Yes |
| `0x938928` | — | — | DATA | No | Yes |
| `0x9389a0` | — | — | DATA | No | Yes |
| `0x938a18` | — | — | DATA | No | Yes |
| `0x938a90` | — | — | DATA | No | Yes |
| `0x938b70` | — | — | DATA | No | Yes |
| `0x938be8` | — | — | DATA | No | Yes |
| `0x938cc8` | — | — | DATA | No | Yes |
| `0x938d40` | — | — | DATA | No | Yes |
| `0x938db8` | — | — | DATA | No | Yes |
| `0x939098` | — | — | DATA | No | Yes |
| `0x939110` | — | — | DATA | No | Yes |
| `0x939188` | — | — | DATA | No | Yes |
| `0x939200` | — | — | DATA | No | Yes |
| `0x939278` | — | — | DATA | No | Yes |
| `0x9392f0` | — | — | DATA | No | Yes |
| `0x939368` | — | — | DATA | No | Yes |
| `0x939400` | — | — | DATA | No | Yes |
| `0x939478` | — | — | DATA | No | Yes |
| `0x9394f0` | — | — | DATA | No | Yes |
| `0x939588` | — | — | DATA | No | Yes |
| `0x939600` | — | — | DATA | No | Yes |
| `0x939678` | — | — | DATA | No | Yes |
| `0x9396f0` | — | — | DATA | No | Yes |
| `0x939768` | — | — | DATA | No | Yes |
| `0x939848` | — | — | DATA | No | Yes |
| `0x9398c0` | — | — | DATA | No | Yes |
| `0x939938` | — | — | DATA | No | Yes |
| `0x9399d0` | — | — | DATA | No | Yes |
| `0x939a68` | — | — | DATA | No | Yes |
| `0x939b00` | — | — | DATA | No | Yes |
| `0x939b78` | — | — | DATA | No | Yes |
| `0x939d78` | — | — | DATA | No | Yes |
| `0x939df0` | — | — | DATA | No | Yes |
| `0x939e88` | — | — | DATA | No | Yes |
| `0x939f00` | — | — | DATA | No | Yes |
| `0x939f78` | — | — | DATA | No | Yes |
| `0x93a230` | — | — | DATA | No | Yes |
| `0x93a310` | — | — | DATA | No | Yes |
| `0x93a388` | — | — | DATA | No | Yes |
| `0x93a400` | — | — | DATA | No | Yes |
| `0x93a548` | — | — | DATA | No | Yes |
| `0x93a628` | — | — | DATA | No | Yes |
| `0x93a770` | — | — | DATA | No | Yes |
| `0x93a8d8` | — | — | DATA | No | Yes |
| `0x93a968` | — | — | DATA | No | Yes |
| `0x93a9f8` | — | — | DATA | No | Yes |
| `0x93aa88` | — | — | DATA | No | Yes |
| `0x93ab00` | — | — | DATA | No | Yes |
| `0x93ab90` | — | — | DATA | No | Yes |
| `0x93ac08` | — | — | DATA | No | Yes |
| `0x93ac80` | — | — | DATA | No | Yes |
| `0x93ae30` | — | — | DATA | No | Yes |
| `0x93aea8` | — | — | DATA | No | Yes |
| `0x93af20` | — | — | DATA | No | Yes |
| `0x93af98` | — | — | DATA | No | Yes |
| `0x93b0e0` | — | — | DATA | No | Yes |
| `0x93b228` | — | — | DATA | No | Yes |
| `0x93b4b8` | — | — | DATA | No | Yes |
| `0x93b530` | — | — | DATA | No | Yes |
| `0x93b5a8` | — | — | DATA | No | Yes |
| `0x93b7a8` | — | — | DATA | No | Yes |
| `0x93b820` | — | — | DATA | No | Yes |
| `0x93b898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplex::SetSubTask | CTaskComplex | WRITE | Yes | Yes |

## Class Context: `CTaskComplex`

```mermaid
classDiagram
    class CTaskComplex {
        CTask super_CTask
        CTask * m_pSubTask
        ~CTaskComplex()
        CTaskComplex()
        virtual GetSubTask()
        virtual IsSimpleTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933498`
