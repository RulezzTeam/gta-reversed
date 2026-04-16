# Function: `CTaskComplexTreatAccident`

> **Qualified Name:** `CTaskComplexTreatAccident::CTaskComplexTreatAccident`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72226c` |
| **Signature** | `void CTaskComplexTreatAccident(CTaskComplexTreatAccident * this, CAccident * pAccident)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x72226c` .. `0x7222a3` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:153
DWARF DIE: f6b1ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexTreatAccident(CTaskComplexTreatAccident * this, CAccident * pAccident)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72226c
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: void CTaskComplexTreatAccident(CTaskComplexTreatAccident * this, CAccident * pAccident)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 * TYPE: CAccident * | CAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:153
   DWARF DIE: f6b1ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexTreatAccident(CTaskComplexTreatAccident * this,
   CAccident * pAccident) */

void __thiscall
CTaskComplexTreatAccident::CTaskComplexTreatAccident
          (CTaskComplexTreatAccident *this,CAccident *pAccident)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pAccident = pAccident;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexTreatAccident_00938028;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722280` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000031, 8)` | Direct function call |
| 1 | `0x722280` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x72228c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x72228c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x722294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 5 | `0x722294` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x938028, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x722294` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x722294` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x722294` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x722294` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x7222a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 67 | 71 | 4 |
| pAccident | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTreatAccident * | 1 |
| pAccident | CAccident * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72226c | — |
| stmt_0 | StmtNode | call | 0x722280 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722280 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x72228c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72228c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x722294 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x722294 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x938028, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x722294 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x722294 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x722294 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x722294 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7222a0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722280 | (ram, 0x329ba0, 8)((unique, 0x10000031, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000031, 8) | inferred |
| 1 | 0x722280 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x72228c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x72228c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x722294 | *((unique, 0x10000029, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x10000039, 8) | exact |
| 5 | 0x722294 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x938028, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x938028, 8) | inferred |
| 6 | 0x722294 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x722294 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 8 | 0x722294 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x722294 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x7222a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72226c\n0x7222a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72226c | 0x7222a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72226c\n0x7222a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72226c | 0x7222a3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTreatAccident * |
| parameter | pAccident | CAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexTreatAccident["CTaskComplexTreatAccident"]
    CTaskComplexTreatAccident_caller["CTaskComplexTreatAccident"]
    CTaskComplexTreatAccident_caller --> CTaskComplexTreatAccident
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexTreatAccident -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexTreatAccident` | `CTaskComplexTreatAccident` | `0x32c3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x722280` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947280` | — | — | DATA | No | Yes |
| `0x32c3ac` | CTaskComplexTreatAccident::CTaskComplexTreatAccident | CTaskComplexTreatAccident | COMPUTED_CALL | Yes | Yes |
| `0x881e28` | — | — | INDIRECTION | No | Yes |
| `0x8f7440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexTreatAccident::CTaskComplexTreatAccident | CTaskComplexTreatAccident | WRITE | Yes | Yes |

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
