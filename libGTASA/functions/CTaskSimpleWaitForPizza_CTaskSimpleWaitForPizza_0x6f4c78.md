# Function: `CTaskSimpleWaitForPizza`

> **Qualified Name:** `CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4c78` |
| **Signature** | `void CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitForPizza` |
| **Class** | `CTaskSimpleWaitForPizza` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6f4c78` .. `0x6f4caf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3555
DWARF DIE: ede0dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4c78
 * Qualified namespace: CTaskSimpleWaitForPizza
 * Class / struct (namespace): CTaskSimpleWaitForPizza
 * Signature: void CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleWaitForPizza * | CTaskSimpleWaitForPizza
 */

/* TaskBasic.cpp:3555
   DWARF DIE: ede0dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza * this) */

void __thiscall CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza *this)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitForPizza_009350b0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4c88` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000089, 8)` | Direct function call |
| 1 | `0x6f4c88` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6f4c94` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f4c94` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f4c94` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4c94` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6f4c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6f4c98` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f4c98` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f4c98` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f4c98` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f4c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x6f4ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 15 | `0x6f4ca0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9350b0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f4ca0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f4ca0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f4ca0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f4ca0` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 20 | `0x6f4cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 66 | 80 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitForPizza * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4c78 | — |
| stmt_0 | StmtNode | call | 0x6f4c88 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4c88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f4c94 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4c94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4c94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4c94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4c94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f4c94 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x6f4c98 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4c98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4c98 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4c98 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4c98 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f4c98 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x6f4ca0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000091, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f4ca0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9350b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f4ca0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f4ca0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4ca0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f4ca0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000009, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f4cac | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4c88 | (ram, 0x32b7f0, 8)((unique, 0x10000089, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000089, 8) | inferred |
| 1 | 0x6f4c88 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f4c94 | *((unique, 0x10000051, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | exact |
| 3 | 0x6f4c94 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f4c94 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6f4c94 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f4c94 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x9, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x9, 8) | inferred |
| 7 | 0x6f4c94 | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 8 | 0x6f4c98 | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 9 | 0x6f4c98 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6f4c98 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f4c98 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6f4c98 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6f4c98 | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 14 | 0x6f4ca0 | *((unique, 0x10000041, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000091, 8) | exact |
| 15 | 0x6f4ca0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9350b0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9350b0, 8) | inferred |
| 16 | 0x6f4ca0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f4ca0 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f4ca0 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f4ca0 | (unique, 0x10000091, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000009, 8) | inferred |
| 20 | 0x6f4cac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4c78\n0x6f4cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4c78 | 0x6f4cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4c78\n0x6f4caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4c78 | 0x6f4caf | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitForPizza * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitForPizza["CTaskSimpleWaitForPizza"]
    CTaskSimpleWaitForPizza_caller["CTaskSimpleWaitForPizza"]
    CTaskSimpleWaitForPizza_caller --> CTaskSimpleWaitForPizza
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleWaitForPizza -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleWaitForPizza` | `CTaskSimpleWaitForPizza` | `0x3270f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f4c88` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944928` | — | — | DATA | No | Yes |
| `0x3270fc` | CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | COMPUTED_CALL | Yes | Yes |
| `0x87fa88` | — | — | INDIRECTION | No | Yes |
| `0x8ee530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitForPizza`

```mermaid
classDiagram
    class CTaskSimpleWaitForPizza {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        CTaskSimpleWaitForPizza()
        CTaskSimpleWaitForPizza()
        virtual ~CTaskSimpleWaitForPizza()
        virtual ~CTaskSimpleWaitForPizza()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9350a0`
