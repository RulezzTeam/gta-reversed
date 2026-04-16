# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseSwatRope::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724154` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x724154` .. `0x7241ab` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1480
DWARF DIE: f6ed08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724154
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskEmergencyServices.cpp:1480
   DWARF DIE: f6ed08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseSwatRope::CreateFirstSubTask(CTaskComplexUseSwatRope *this,CPed *pPed)

{
  CTaskSimpleRunAnim *this_00;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUseSwatRope * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleAbseil(CTaskSimpleAbseil * this) */
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_00,ANIM_STD_PED,ANIM_STD_ABSEIL,4.0,0x1a7,"Abseil",false);
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00931850;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x724188` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x724188` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x85caeb, 8)` | Direct copy/assignment of a value |
| 3 | `0x724194` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x72419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 5 | `0x72419c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x931850, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72419c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72419c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72419c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72419c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72419c` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 11 | `0x7241a8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004a, 8)` | Return from current function |
| 12 | `0x7241a8` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 118 | 98 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseSwatRope * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724154 | — |
| stmt_0 | StmtNode | call | 0x724164 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x724188 | 1 |
| expr_3 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x98... | — | — |
| stmt_4 | StmtNode | assignment | 0x724188 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x85caeb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x724194 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x72419c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72419c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x931850, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72419c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72419c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72419c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72419c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72419c | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7241a8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7241a8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724164 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x724188 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x98, 4), (const, 0x40800000, 4), (const, 0x1a7, 4), (unique, 0x10000012, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x724188 | (unique, 0x10000012, 8) = copy((const, 0x85caeb, 8)) | (unique, 0x10000012, 8) | (const, 0x85caeb, 8) | inferred |
| 3 | 0x724194 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x72419c | *((unique, 0x1000003a, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (unique, 0x10000042, 8) | exact |
| 5 | 0x72419c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x931850, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x931850, 8) | inferred |
| 6 | 0x72419c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72419c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72419c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72419c | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x72419c | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 11 | 0x7241a8 | return (unique, 0x1000004a, 8) |  | (const, 0x0, 8), (unique, 0x1000004a, 8) | inferred |
| 12 | 0x7241a8 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724154\n0x7241a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724154 | 0x7241a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724154\n0x7241ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724154 | 0x7241ab | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseSwatRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004a |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x724164` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x724188` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f70` | — | — | INDIRECTION | No | Yes |
| `0x8f7968` | — | — | DATA | No | Yes |
| `0x938260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSwatRope::CreateFirstSubTask | CTaskComplexUseSwatRope | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
