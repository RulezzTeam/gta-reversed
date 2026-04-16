# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWaitForBus::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4a88` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWaitForBus * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBus` |
| **Class** | `CTaskComplexWaitForBus` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6f4a88` .. `0x6f4ac7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3455
DWARF DIE: eddde1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForBus * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4a88
 * Qualified namespace: CTaskComplexWaitForBus
 * Class / struct (namespace): CTaskComplexWaitForBus
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWaitForBus * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWaitForBus * | CTaskComplexWaitForBus
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3455
   DWARF DIE: eddde1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWaitForBus * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexWaitForBus::CreateFirstSubTask(CTaskComplexWaitForBus *this,CPed *pPed)

{
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x18);
                    /* Begin: inline void CTaskSimpleWaitForBus(CTaskSimpleWaitForBus * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleWaitForBus_00935048
  ;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4a98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6f4aa0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000042, 8)` | Direct function call |
| 2 | `0x6f4aa0` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6f4aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x6f4aac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6f4aac` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4aac` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f4aac` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 8 | `0x6f4ab0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x6f4ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 10 | `0x6f4ab8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935048, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f4ab8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f4ab8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f4ab8` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 14 | `0x6f4ab8` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 15 | `0x6f4ac4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 82 | 62 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForBus * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWaitForBus * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4a88 | — |
| stmt_0 | StmtNode | call | 0x6f4a98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f4aa0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000042, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4aa0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f4aac | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4aac | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4aac | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4aac | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4aac | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4ab0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f4ab8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4ab8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4ab8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f4ab8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f4ab8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000052, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4ab8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6f4ac4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4a98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6f4aa0 | (ram, 0x32b7f0, 8)((unique, 0x10000042, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000042, 8) | inferred |
| 2 | 0x6f4aa0 | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6f4aac | *((unique, 0x10000032, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | exact |
| 4 | 0x6f4aac | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f4aac | (unique, 0x1000004a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f4aac | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f4aac | (unique, 0x10000022, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000004a, 8) | inferred |
| 8 | 0x6f4ab0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6f4ab8 | *((unique, 0x1000003a, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x1000005a, 8) | exact |
| 10 | 0x6f4ab8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935048, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935048, 8) | inferred |
| 11 | 0x6f4ab8 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f4ab8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f4ab8 | (unique, 0x1000002a, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000052, 8) | inferred |
| 14 | 0x6f4ab8 | (unique, 0x1000005a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000012, 8) | inferred |
| 15 | 0x6f4ac4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4a88\n0x6f4ac4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4a88 | 0x6f4ac4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4a88\n0x6f4ac7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4a88 | 0x6f4ac7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBus * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4a98` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f4aa0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fa50` | — | — | INDIRECTION | No | Yes |
| `0x8ee468` | — | — | DATA | No | Yes |
| `0x935028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWaitForBus::CreateFirstSubTask | CTaskComplexWaitForBus | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBus`

```mermaid
classDiagram
    class CTaskComplexWaitForBus {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pBus
        CTaskComplexWaitForBus()
        CTaskComplexWaitForBus()
        virtual ~CTaskComplexWaitForBus()
        virtual ~CTaskComplexWaitForBus()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934fc0`
