# Function: `CTaskSimpleTired`

> **Qualified Name:** `CTaskSimpleTired::CTaskSimpleTired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1504` |
| **Signature** | `void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6f1504` .. `0x6f1547` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1221
DWARF DIE: ed66fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1504
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: int | int
 */

/* TaskBasic.cpp:1221
   DWARF DIE: ed66fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration) */

void __thiscall CTaskSimpleTired::CTaskSimpleTired(CTaskSimpleTired *this,int iDuration)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_iDuration = iDuration;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleTired_009348a0;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1518` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000099, 8)` | Direct function call |
| 1 | `0x6f1518` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f1524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f1528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6f1528` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f1528` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f1528` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f1528` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f1528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6f152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6f152c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f152c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f152c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f152c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6f1534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 17 | `0x6f1534` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9348a0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f1534` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f1534` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f1534` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f1534` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 22 | `0x6f1538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6f1538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f1544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 84 | 103 | 19 |
| iDuration | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTired * | 1 |
| iDuration | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1504 | — |
| stmt_0 | StmtNode | call | 0x6f1518 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000099, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f1518 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f1524 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f1524 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f1528 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f1528 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f1528 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1528 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f1528 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f1528 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6f152c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f152c | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f152c | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f152c | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f152c | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f152c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6f1534 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f1534 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9348a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f1534 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f1534 | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f1534 | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f1534 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000009, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f1538 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f1538 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6f1544 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1518 | (ram, 0x32b7f0, 8)((unique, 0x10000099, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000099, 8) | inferred |
| 1 | 0x6f1518 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f1524 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f1524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f1528 | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 5 | 0x6f1528 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x6f1528 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f1528 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6f1528 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x9, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6f1528 | *((unique, 0x10000071, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | exact |
| 10 | 0x6f152c | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 11 | 0x6f152c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 12 | 0x6f152c | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f152c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x6f152c | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x4, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6f152c | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 16 | 0x6f1534 | *((unique, 0x10000051, 8)) = (unique, 0x100000a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000a1, 8) | exact |
| 17 | 0x6f1534 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9348a0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9348a0, 8) | inferred |
| 18 | 0x6f1534 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f1534 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f1534 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f1534 | (unique, 0x100000a1, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000009, 8) | inferred |
| 22 | 0x6f1538 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x6f1538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6f1544 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1504\n0x6f1544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1504 | 0x6f1544 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1504\n0x6f1547"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1504 | 0x6f1547 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTired * |
| parameter | iDuration | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleTired["CTaskSimpleTired"]
    CTaskSimpleTired_caller["CTaskSimpleTired"]
    CTaskSimpleTired_caller --> CTaskSimpleTired
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleTired -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f1518` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438b8` | — | — | DATA | No | Yes |
| `0x32501c` | CTaskSimpleTired::CTaskSimpleTired | CTaskSimpleTired | COMPUTED_CALL | Yes | Yes |
| `0x87f6d0` | — | — | INDIRECTION | No | Yes |
| `0x8ed708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTired::CTaskSimpleTired | CTaskSimpleTired | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`
