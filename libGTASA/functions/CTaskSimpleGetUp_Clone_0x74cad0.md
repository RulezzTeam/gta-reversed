# Function: `Clone`

> **Qualified Name:** `CTaskSimpleGetUp::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cad0` |
| **Signature** | `CTask * Clone(CTaskSimpleGetUp * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x74cad0` .. `0x74cb13` |

## Function Metadata

**Comment:**

TaskJumpFall.h:30
DWARF DIE: 1004b38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74cad0
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: CTask * Clone(CTaskSimpleGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 */

/* TaskJumpFall.h:30
   DWARF DIE: 1004b38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleGetUp * this) */

CTask * __thiscall CTaskSimpleGetUp::Clone(CTaskSimpleGetUp *this)

{
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleGetUp(CTaskSimpleGetUp * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x74cae8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000052, 8)` | Direct function call |
| 2 | `0x74cae8` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x74caf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x74caf4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x74caf4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74caf4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74caf4` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 8 | `0x74caf4` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 9 | `0x74caf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x74caf8` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74caf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74cafc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x74cb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x10000072, 8)` | Store value to memory address |
| 14 | `0x74cb04` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74cb04` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74cb04` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74cb04` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 18 | `0x74cb04` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 19 | `0x74cb10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 85 | 67 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGetUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleGetUp * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74cad0 | — |
| stmt_0 | StmtNode | call | 0x74cae0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x74cae8 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000052, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74cae8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x74caf4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x74caf4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74caf4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74caf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74caf4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74caf4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000042, 8) | — | — |
| stmt_18 | StmtNode | store | 0x74caf8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74caf8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74caf8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74cafc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74cb04 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74cb04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74cb04 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74cb04 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74cb04 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74cb04 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000012, 8) | — | — |
| stmt_38 | StmtNode | return | 0x74cb10 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cae0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x74cae8 | (ram, 0x32b7f0, 8)((unique, 0x10000052, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000052, 8) | inferred |
| 2 | 0x74cae8 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x74caf4 | *((unique, 0x10000062, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 2) | exact |
| 4 | 0x74caf4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x74caf4 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74caf4 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74caf4 | (unique, 0x10000022, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000005a, 8) | inferred |
| 8 | 0x74caf4 | (unique, 0x10000062, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000042, 8) | inferred |
| 9 | 0x74caf8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x74caf8 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x74caf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74cafc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x74cb04 | *((unique, 0x1000004a, 8)) = (unique, 0x10000072, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x10000072, 8) | exact |
| 14 | 0x74cb04 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 15 | 0x74cb04 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74cb04 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74cb04 | (unique, 0x1000003a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000006a, 8) | inferred |
| 18 | 0x74cb04 | (unique, 0x10000072, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000012, 8) | inferred |
| 19 | 0x74cb10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cad0\n0x74cb10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cad0 | 0x74cb10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cad0\n0x74cb13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74cad0 | 0x74cb13 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74cae0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74cae8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883768` | — | — | INDIRECTION | No | Yes |
| `0x8fdd98` | — | — | DATA | No | Yes |
| `0x93a190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGetUp::Clone | CTaskSimpleGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
