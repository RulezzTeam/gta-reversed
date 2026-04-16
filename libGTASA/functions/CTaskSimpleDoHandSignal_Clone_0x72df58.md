# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDoHandSignal::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72df58` |
| **Signature** | `CTask * Clone(CTaskSimpleDoHandSignal * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDoHandSignal` |
| **Class** | `CTaskSimpleDoHandSignal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x72df58` .. `0x72dfa3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3387
DWARF DIE: f9d4ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDoHandSignal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72df58
 * Qualified namespace: CTaskSimpleDoHandSignal
 * Class / struct (namespace): CTaskSimpleDoHandSignal
 * Signature: CTask * Clone(CTaskSimpleDoHandSignal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDoHandSignal * | CTaskSimpleDoHandSignal
 * TYPE: CTask * | CTask
 */

/* TaskGangs.cpp:3387
   DWARF DIE: f9d4ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDoHandSignal * this) */

CTask * __thiscall CTaskSimpleDoHandSignal::Clone(CTaskSimpleDoHandSignal *this)

{
  CTask *this_00;
  
                    /* Unresolved local var: CTaskSimpleDoHandSignal * pTask@[???] */
  this_00 = CTask::operator_new(0x18);
                    /* Begin: inline void CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleDoHandSignal_00938ac0;
  *(bool8 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = this->m_initialised;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72df6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x72df74` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000062, 8)` | Direct function call |
| 2 | `0x72df74` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x72df80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x72df80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x72df80` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72df80` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72df80` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 8 | `0x72df80` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 9 | `0x72df84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x72df8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 11 | `0x72df8c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938ac0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72df8c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72df8c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72df8c` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 15 | `0x72df8c` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 16 | `0x72df90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x72df90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72df94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 19 | `0x72df94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x72df94` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72df94` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72df94` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 23 | `0x72df94` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 24 | `0x72dfa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 101 | 101 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 107 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDoHandSignal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleDoHandSignal * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72df58 | — |
| stmt_0 | StmtNode | call | 0x72df6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x72df74 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000062, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72df74 | 2 |
| expr_5 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x72df80 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x72df80 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72df80 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72df80 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72df80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72df80 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72df84 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x72df8c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000082, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72df8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938ac0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72df8c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72df8c | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72df8c | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72df8c | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000012, 8) | — | — |
| stmt_32 | StmtNode | load | 0x72df90 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72df90 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x72df94 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x72df94 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72df94 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72df94 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72df94 | 22 |
| expr_45 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72df94 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_48 | StmtNode | return | 0x72dfa0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72df6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x72df74 | (ram, 0x32b7f0, 8)((unique, 0x10000062, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000062, 8) | inferred |
| 2 | 0x72df74 | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x72df80 | *((unique, 0x10000072, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | exact |
| 4 | 0x72df80 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x72df80 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72df80 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72df80 | (unique, 0x10000022, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000006a, 8) | inferred |
| 8 | 0x72df80 | (unique, 0x10000072, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000004a, 8) | inferred |
| 9 | 0x72df84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x72df8c | *((unique, 0x10000052, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x10000082, 8) | exact |
| 11 | 0x72df8c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938ac0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938ac0, 8) | inferred |
| 12 | 0x72df8c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72df8c | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72df8c | (unique, 0x1000002a, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000007a, 8) | inferred |
| 15 | 0x72df8c | (unique, 0x10000082, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000012, 8) | inferred |
| 16 | 0x72df90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x72df90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x72df94 | *((unique, 0x10000092, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x4a100, 1) | exact |
| 19 | 0x72df94 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x72df94 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72df94 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72df94 | (unique, 0x10000042, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000008a, 8) | inferred |
| 23 | 0x72df94 | (unique, 0x10000092, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000005a, 8) | inferred |
| 24 | 0x72dfa0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72df58\n0x72dfa0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72df58 | 0x72dfa0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72df58\n0x72dfa3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72df58 | 0x72dfa3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDoHandSignal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x72df6c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72df74` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882538` | — | — | INDIRECTION | No | Yes |
| `0x8f91f0` | — | — | DATA | No | Yes |
| `0x938ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDoHandSignal::Clone | CTaskSimpleDoHandSignal | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDoHandSignal`

```mermaid
classDiagram
    class CTaskSimpleDoHandSignal {
        CTaskSimple super_CTaskSimple
        bool8 m_initialised
        CTaskSimpleDoHandSignal()
        CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ab0`
