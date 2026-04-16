# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGangJoinRespond::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f8c0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangJoinRespond` |
| **Class** | `CTaskComplexGangJoinRespond` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x72f8c0` .. `0x72f917` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4499
DWARF DIE: f9f3b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f8c0
 * Qualified namespace: CTaskComplexGangJoinRespond
 * Class / struct (namespace): CTaskComplexGangJoinRespond
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGangJoinRespond * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4499
   DWARF DIE: f9f3b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGangJoinRespond * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGangJoinRespond::CreateFirstSubTask(CTaskComplexGangJoinRespond *this,CPed *pPed)

{
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CPlayerPed *pEntity;
  
  this->m_attempts = 0;
  this_00 = CTask::operator_new(0x38);
  pEntity = FindPlayerPed(0);
  CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
            (this_00,(CEntity *)pEntity,0.5,0.2);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x72f8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f8d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3 | `0x72f8e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x72f904` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (...` | Direct function call |
| 5 | `0x72f904` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x72f90c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x72f914` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002b, 8)` | Return from current function |
| 8 | `0x72f914` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 28 | 136 | 108 |
| this_00 | (register, 0x4000, 8) | ? | — | 23 | 57 | 34 |
| this | (register, 0x4000, 8) | ? | — | 135 | 135 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f8c0 | — |
| stmt_0 | StmtNode | store | 0x72f8cc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f8cc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | call | 0x72f8d4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | call | 0x72f8e0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x72f904 | 4 |
| expr_9 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x72f904 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72f90c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x72f914 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72f914 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f8cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x72f8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x72f8d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 3 | 0x72f8e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 4 | 0x72f904 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000023, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000023, 8),... | inferred |
| 5 | 0x72f904 | (unique, 0x10000023, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x72f90c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x72f914 | return (unique, 0x1000002b, 8) |  | (const, 0x0, 8), (unique, 0x1000002b, 8) | inferred |
| 8 | 0x72f914 | (unique, 0x1000002b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72f8c0\n0x72f914"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f8c0 | 0x72f914 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72f8c0\n0x72f917"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f8c0 | 0x72f917 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangJoinRespond * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002b |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateFirstSubTask -->|"call"| FindPlayerPed_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateFirstSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72f8d4` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x72f8e0` | No | Yes | FindPlayerPed |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x72f904` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882668` | — | — | INDIRECTION | No | Yes |
| `0x8f96c0` | — | — | DATA | No | Yes |
| `0x938d50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangJoinRespond::CreateFirstSubTask | CTaskComplexGangJoinRespond | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangJoinRespond`

```mermaid
classDiagram
    class CTaskComplexGangJoinRespond {
        CTaskComplex super_CTaskComplex
        bool8 m_response
        bool8 m_animsReferenced
        int32 m_attempts
        CTaskComplexGangJoinRespond()
        CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ce8`
