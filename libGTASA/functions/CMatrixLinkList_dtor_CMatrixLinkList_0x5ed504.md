# Function: `~CMatrixLinkList`

> **Qualified Name:** `CMatrixLinkList::~CMatrixLinkList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed504` |
| **Signature** | `void ~CMatrixLinkList(CMatrixLinkList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrixLinkList` |
| **Class** | `CMatrixLinkList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5ed504` .. `0x5ed54b` |

## Function Metadata

**Comment:**

Placeable.h:305
DWARF DIE: a35d3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CMatrixLinkList(CMatrixLinkList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ed504
 * Qualified namespace: CMatrixLinkList
 * Class / struct (namespace): CMatrixLinkList
 * Signature: void ~CMatrixLinkList(CMatrixLinkList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CMatrixLinkList * | CMatrixLinkList
 */

/* Placeable.h:305
   DWARF DIE: a35d3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CMatrixLinkList(CMatrixLinkList * this) */

void __thiscall CMatrixLinkList::~CMatrixLinkList(CMatrixLinkList *this)

{
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
  CMatrix::~CMatrix(&(this->m_lastFreeLink).matrix);
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
  CMatrix::~CMatrix(&(this->m_firstFreeLink).matrix);
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
  CMatrix::~CMatrix(&(this->m_lastLink2).matrix);
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
  CMatrix::~CMatrix(&(this->m_firstLink2).matrix);
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
  CMatrix::~CMatrix(&(this->m_lastLink1).matrix);
                    /* Begin: inline void ~CMatrixLink(CMatrixLink * this) */
  CMatrix::~CMatrix((CMatrix *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5ed518` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 2 | `0x5ed518` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ed51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ed520` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000066, 8)` | Direct function call |
| 5 | `0x5ed520` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ed524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ed528` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 8 | `0x5ed528` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ed52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ed530` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000076, 8)` | Direct function call |
| 11 | `0x5ed530` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ed534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ed538` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 14 | `0x5ed538` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ed548` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000086, 8)` | Direct function call |
| 16 | `0x5ed548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x5ed548` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 134 | 144 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixLinkList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ed504 | — |
| stmt_0 | StmtNode | assignment | 0x5ed514 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5ed518 | 1 |
| expr_3 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ed518 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ed51c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5ed520 | 4 |
| expr_9 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000066, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ed520 | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ed524 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5ed528 | 7 |
| expr_15 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ed528 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ed52c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5ed530 | 10 |
| expr_21 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000076, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ed530 | 11 |
| expr_23 | ExprNode | (unique, 0x10000076, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ed534 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5ed538 | 13 |
| expr_27 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ed538 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5ed548 | 15 |
| expr_31 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000086, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5ed548 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ed548 | 17 |
| expr_35 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ed514 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 1 | 0x5ed518 | (ram, 0x320820, 8)((unique, 0x1000005e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000005e, 8) | inferred |
| 2 | 0x5ed518 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000005e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 3 | 0x5ed51c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 4 | 0x5ed520 | (ram, 0x320820, 8)((unique, 0x10000066, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000066, 8) | inferred |
| 5 | 0x5ed520 | (unique, 0x10000066, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000066, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 6 | 0x5ed524 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 7 | 0x5ed528 | (ram, 0x320820, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000006e, 8) | inferred |
| 8 | 0x5ed528 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x5ed52c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 10 | 0x5ed530 | (ram, 0x320820, 8)((unique, 0x10000076, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000076, 8) | inferred |
| 11 | 0x5ed530 | (unique, 0x10000076, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000076, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5ed534 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 13 | 0x5ed538 | (ram, 0x320820, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000007e, 8) | inferred |
| 14 | 0x5ed538 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 15 | 0x5ed548 | (ram, 0x320820, 8)((unique, 0x10000086, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000086, 8) | inferred |
| 16 | 0x5ed548 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x5ed548 | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed504\n0x5ed548"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed504 | 0x5ed548 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed504\n0x5ed54b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ed504 | 0x5ed54b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrixLinkList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CMatrixLinkList["~CMatrixLinkList"]
    _CMatrix_callee["~CMatrix"]
    _CMatrixLinkList -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CMatrixLinkList -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CMatrixLinkList -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CMatrixLinkList -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CMatrixLinkList -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    _CMatrixLinkList -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ed518` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ed520` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ed528` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ed530` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ed538` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ed548` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950db0` | — | — | DATA | No | Yes |
| `0x879058` | — | — | INDIRECTION | No | Yes |
| `0x8d20e8` | — | — | DATA | No | Yes |
| `0x5ec504` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335168` | _GLOBAL__sub_I_Placeable.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMatrixLinkList::~CMatrixLinkList | CMatrixLinkList | WRITE | Yes | Yes |

## Class Context: `CMatrixLinkList`

```mermaid
classDiagram
    class CMatrixLinkList {
        CMatrixLink m_firstLink1
        CMatrixLink m_lastLink1
        CMatrixLink m_firstLink2
        CMatrixLink m_lastLink2
        CMatrixLink m_firstFreeLink
        Init()
        Shutdown()
        AddToList1()
        AddToList2()
        MoveToList1()
    }
    note "No inheritance relations found"
```

