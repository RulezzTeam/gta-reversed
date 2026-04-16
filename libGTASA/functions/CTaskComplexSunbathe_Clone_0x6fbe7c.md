# Function: `Clone`

> **Qualified Name:** `CTaskComplexSunbathe::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbe7c` |
| **Signature** | `CTask * Clone(CTaskComplexSunbathe * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6fbe7c` .. `0x6fbeb3` |

## Function Metadata

**Comment:**

TaskBasic.h:1667
DWARF DIE: ee8eed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSunbathe * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbe7c
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: CTask * Clone(CTaskComplexSunbathe * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSunbathe @ 0x32a440 | CTaskComplexSunbathe
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* TaskBasic.h:1667
   DWARF DIE: ee8eed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSunbathe * this) */

CTask * __thiscall CTaskComplexSunbathe::Clone(CTaskComplexSunbathe *this)

{
  CTaskComplexSunbathe *this_00;
  
  this_00 = CTask::operator_new(0x50);
  CTaskComplexSunbathe(this_00,this->m_pTowel,this->m_bStartStanding);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbe90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x6fbe94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6fbe94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fbe98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6fbe98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fbea0` | **CALL** | `` | `(ram, 0x32a440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 6 | `0x6fbea8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x6fbeb0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000022, 8)` | Return from current function |
| 8 | `0x6fbeb0` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this | (register, 0x4000, 8) | ? | — | 67 | 68 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbe7c | — |
| stmt_0 | StmtNode | call | 0x6fbe90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fbe94 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fbe94 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fbe98 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fbe98 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fbea0 | 5 |
| expr_11 | ExprNode | None (ram, 0x32a440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_12 | StmtNode | assignment | 0x6fbea8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x6fbeb0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (unique, 0x10000022, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fbeb0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbe90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x6fbe94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6fbe94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x6fbe98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6fbe98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6fbea0 | (ram, 0x32a440, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4a100, 1)) |  | (ram, 0x32a440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x6fbea8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6fbeb0 | return (unique, 0x10000022, 8) |  | (const, 0x0, 8), (unique, 0x10000022, 8) | inferred |
| 8 | 0x6fbeb0 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbe7c\n0x6fbeb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbe7c | 0x6fbeb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbe7c\n0x6fbeb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbe7c | 0x6fbeb3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a440, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000022 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexSunbathe_callee["CTaskComplexSunbathe"]
    Clone -->|"call"| CTaskComplexSunbathe_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fbe90` | No | Yes | operator_new |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x32a440` | `0x6fbea0` | No | Yes | CTaskComplexSunbathe |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880320` | — | — | INDIRECTION | No | Yes |
| `0x8f06b8` | — | — | DATA | No | Yes |
| `0x934d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSunbathe::Clone | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
