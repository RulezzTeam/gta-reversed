# Function: `CTaskComplexPresentIDToCop`

> **Qualified Name:** `CTaskComplexPresentIDToCop::CTaskComplexPresentIDToCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7235c8` |
| **Signature** | `void CTaskComplexPresentIDToCop(CTaskComplexPresentIDToCop * this, CPed * pCop)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPresentIDToCop` |
| **Class** | `CTaskComplexPresentIDToCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7235c8` .. `0x723607` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1117
DWARF DIE: f6d8be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexPresentIDToCop(CTaskComplexPresentIDToCop * this, CPed * pCop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7235c8
 * Qualified namespace: CTaskComplexPresentIDToCop
 * Class / struct (namespace): CTaskComplexPresentIDToCop
 * Signature: void CTaskComplexPresentIDToCop(CTaskComplexPresentIDToCop * this, CPed * pCop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPresentIDToCop * | CTaskComplexPresentIDToCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1117
   DWARF DIE: f6d8be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexPresentIDToCop(CTaskComplexPresentIDToCop * this, CPed
   * pCop) */

void __thiscall
CTaskComplexPresentIDToCop::CTaskComplexPresentIDToCop(CTaskComplexPresentIDToCop *this,CPed *pCop)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexPresentIDToCop_00938118;
  this->m_pHassleCop = pCop;
  CEntity::RegisterReference((CEntity *)pCop,(CEntity **)&this->m_pHassleCop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7235dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 1 | `0x7235dc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7235f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 3 | `0x7235f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938118, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7235f0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7235f0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7235f0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7235f0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7235f0` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 9 | `0x7235f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x723604` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | Direct function call |
| 11 | `0x723604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x723604` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x723604` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |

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
| pCop | (register, 0x4008, 8) | ? | — | 39 | 89 | 50 |
| this | (register, 0x4000, 8) | ? | — | 83 | 87 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCop | CPed * | 1 |
| this | CTaskComplexPresentIDToCop * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7235c8 | — |
| stmt_0 | StmtNode | call | 0x7235dc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7235dc | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7235f0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7235f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938118, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7235f0 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7235f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7235f0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7235f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7235f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7235f4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | call | 0x723604 | 10 |
| expr_21 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_22 | StmtNode | return | 0x723604 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x723604 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x723604 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7235dc | (ram, 0x329ba0, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000003a, 8) | inferred |
| 1 | 0x7235dc | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7235f0 | *((unique, 0x10000032, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | exact |
| 3 | 0x7235f0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938118, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938118, 8) | inferred |
| 4 | 0x7235f0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7235f0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7235f0 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7235f0 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7235f0 | (unique, 0x10000042, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000012, 8) | inferred |
| 9 | 0x7235f4 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 10 | 0x723604 | (ram, 0x325aa0, 8)((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 11 | 0x723604 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x723604 | (unique, 0x1000004a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x723604 | (unique, 0x10000052, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000052, 8) | (register, 0x40a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7235c8\n0x723604"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7235c8 | 0x723604 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7235c8\n0x723607"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7235c8 | 0x723607 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCop | CPed * |
| parameter | this | CTaskComplexPresentIDToCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPresentIDToCop["CTaskComplexPresentIDToCop"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexPresentIDToCop -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexPresentIDToCop -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7235dc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x723604` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ec0` | — | — | INDIRECTION | No | Yes |
| `0x8f76a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPresentIDToCop::CTaskComplexPresentIDToCop | CTaskComplexPresentIDToCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPresentIDToCop`

```mermaid
classDiagram
    class CTaskComplexPresentIDToCop {
        CTaskComplex super_CTaskComplex
        CPed * m_pHassleCop
        CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual CreateNextSubTask()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938108`
