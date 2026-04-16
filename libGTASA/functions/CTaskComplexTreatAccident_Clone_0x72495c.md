# Function: `Clone`

> **Qualified Name:** `CTaskComplexTreatAccident::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72495c` |
| **Signature** | `CTask * Clone(CTaskComplexTreatAccident * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x72495c` .. `0x7249a3` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:84
DWARF DIE: f6fb5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexTreatAccident * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72495c
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: CTask * Clone(CTaskComplexTreatAccident * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CAccident * | CAccident
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:84
   DWARF DIE: f6fb5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexTreatAccident * this) */

CTask * __thiscall CTaskComplexTreatAccident::Clone(CTaskComplexTreatAccident *this)

{
  CTaskComplex *this_00;
  CAccident *pCVar1;
  
  this_00 = CTask::operator_new(0x20);
  pCVar1 = this->m_pAccident;
                    /* Begin: inline void CTaskComplexTreatAccident(CTaskComplexTreatAccident *
                       this, CAccident * pAccident) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexTreatAccident_00938028;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724970` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x724974` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x724974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72497c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x724988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000004a, 8)` | Store value to memory address |
| 5 | `0x724988` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x724988` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724988` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x724988` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 9 | `0x72498c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x724994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 11 | `0x724994` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938028, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x724994` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x724994` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x724994` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 15 | `0x7249a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000005a, 8)` | Return from current function |
| 16 | `0x7249a0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 87 | 65 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 24 | 90 | 66 |
| this | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTreatAccident * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72495c | — |
| stmt_0 | StmtNode | call | 0x724970 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x724974 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x724974 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x72497c | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x724988 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x724988 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724988 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x724988 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x724988 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72498c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x724994 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x724994 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938028, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x724994 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724994 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724994 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7249a0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7249a0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724970 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x724974 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x724974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x72497c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x724988 | *((unique, 0x1000003a, 8)) = (unique, 0x1000004a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000004a, 8) | exact |
| 5 | 0x724988 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x724988 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x724988 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x724988 | (unique, 0x1000004a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40a0, 8) | inferred |
| 9 | 0x72498c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x724994 | *((unique, 0x10000042, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8) | exact |
| 11 | 0x724994 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938028, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938028, 8) | inferred |
| 12 | 0x724994 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x724994 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x724994 | (unique, 0x10000052, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000012, 8) | inferred |
| 15 | 0x7249a0 | return (unique, 0x1000005a, 8) |  | (const, 0x0, 8), (unique, 0x1000005a, 8) | inferred |
| 16 | 0x7249a0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72495c\n0x7249a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72495c | 0x7249a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72495c\n0x7249a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72495c | 0x7249a3 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTreatAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000005a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x724970` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72497c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882008` | — | — | INDIRECTION | No | Yes |
| `0x8f7bc0` | — | — | DATA | No | Yes |
| `0x938038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexTreatAccident::Clone | CTaskComplexTreatAccident | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTreatAccident`

```mermaid
classDiagram
    class CTaskComplexTreatAccident {
        CTaskComplex super_CTaskComplex
        CAccident * m_pAccident
        CreateTask()
        CTaskComplexTreatAccident()
        CreateTask()
        CTaskComplexTreatAccident()
        virtual ~CTaskComplexTreatAccident()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938018`
