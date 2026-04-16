# Function: `CTaskComplexSitDownThenIdleThenStandUp`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f222c` |
| **Signature** | `void CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this, int iDuration, bool8 sitOnStep, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f222c` .. `0x6f227f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1670
DWARF DIE: ed7bbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this, int iDuration, bool8 sitOnStep, bool8 doInstantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f222c
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: void CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this, int iDuration, bool8 sitOnStep, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* TaskBasic.cpp:1670
   DWARF DIE: ed7bbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this, int
   iDuration, bool8 sitOnStep, bool8 doInstantly) */

void __thiscall
CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp
          (CTaskComplexSitDownThenIdleThenStandUp *this,int iDuration,bool8 sitOnStep,
          bool8 doInstantly)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iDuration = iDuration;
  this->m_sitOnStep = sitOnStep;
  this->m_doInstantly = doInstantly;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexSitDownThenIdleThenStandUp_00934a40;
  this->m_animsReferenced = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f224c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000049, 8)` | Direct function call |
| 1 | `0x6f224c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f2258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f225c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 5 | `0x6f225c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f2260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 7 | `0x6f2260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f2268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000051, 8)` | Store value to memory address |
| 9 | `0x6f2268` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934a40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f2268` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f2268` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f2268` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f2268` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x6f226c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6f226c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f227c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 121 | 128 | 7 |
| iDuration | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| doInstantly | (register, 0x4018, 1) | ? | — | 41 | 41 | 0 |
| sitOnStep | (register, 0x4010, 1) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |
| iDuration | int | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| sitOnStep | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f222c | — |
| stmt_0 | StmtNode | call | 0x6f224c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f224c | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f2258 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f2258 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f225c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f225c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f2260 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f2260 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f2268 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000051, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f2268 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934a40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f2268 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f2268 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f2268 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f2268 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6f226c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f226c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6f227c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f224c | (ram, 0x329ba0, 8)((unique, 0x10000049, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000049, 8) | inferred |
| 1 | 0x6f224c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f2258 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f2258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f225c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 5 | 0x6f225c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6f2260 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 7 | 0x6f2260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 8 | 0x6f2268 | *((unique, 0x10000041, 8)) = (unique, 0x10000051, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000051, 8) | exact |
| 9 | 0x6f2268 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934a40, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934a40, 8) | inferred |
| 10 | 0x6f2268 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f2268 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f2268 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f2268 | (unique, 0x10000051, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x6f226c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x6f226c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 16 | 0x6f227c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f222c\n0x6f227c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f222c | 0x6f227c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f222c\n0x6f227f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f222c | 0x6f227f | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |
| parameter | iDuration | int |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | sitOnStep | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSitDownThenIdleThenStandUp["CTaskComplexSitDownThenIdleThenStandUp"]
    CTaskComplexSitDownThenIdleThenStandUp_caller["CTaskComplexSitDownThenIdleThenStandUp"]
    CTaskComplexSitDownThenIdleThenStandUp_caller --> CTaskComplexSitDownThenIdleThenStandUp
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexSitDownThenIdleThenStandUp -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x3317d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f224c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c98` | — | — | DATA | No | Yes |
| `0x3317dc` | CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | COMPUTED_CALL | Yes | Yes |
| `0x87f7a8` | — | — | INDIRECTION | No | Yes |
| `0x8eda60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
