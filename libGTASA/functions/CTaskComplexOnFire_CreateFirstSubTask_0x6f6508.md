# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexOnFire::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6508` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexOnFire * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6f6508` .. `0x6f656f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4727
DWARF DIE: ee100f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexOnFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6508
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: CTask * CreateFirstSubTask(CTaskComplexOnFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * TYPE: CTaskComplexOnFire * | CTaskComplexOnFire
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4727
   DWARF DIE: ee100f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexOnFire * this, CPed * pPed) */

CTask * __thiscall CTaskComplexOnFire::CreateFirstSubTask(CTaskComplexOnFire *this,CPed *pPed)

{
  CTaskComplexSmartFleeEntity *this_00;
  CPlayerPed *pFleeEntity;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexOnFire * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_00 = CTask::operator_new(0x50);
  pFleeEntity = FindPlayerPed(-1);
  CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
            (this_00,(CEntity *)pFleeEntity,false,1000.0,100000,1000,1.0);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x6f6524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x6f655c` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (...` | Direct function call |
| 3 | `0x6f655c` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x6f6564` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x6f656c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000023, 8)` | Return from current function |
| 6 | `0x6f656c` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 22 | 154 | 132 |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 61 | 43 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexOnFire * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6508 | — |
| stmt_0 | StmtNode | call | 0x6f6518 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f6524 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6f655c | 2 |
| expr_5 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x6f655c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6564 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x6f656c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f656c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6518 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x6f6524 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x6f655c | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8), (const, 0x0, 1), (const, 0x447a0000, 4), (const, 0x186a0, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8),... | inferred |
| 3 | 0x6f655c | (unique, 0x1000001b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x6f6564 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6f656c | return (unique, 0x10000023, 8) |  | (const, 0x0, 8), (unique, 0x10000023, 8) | inferred |
| 6 | 0x6f656c | (unique, 0x10000023, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6508\n0x6f656c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6508 | 0x6f656c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6508\n0x6f656f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6508 | 0x6f656f | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOnFire * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000023 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateFirstSubTask -->|"call"| FindPlayerPed_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    CreateFirstSubTask -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f6518` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f6524` | No | Yes | FindPlayerPed |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x6f655c` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fc80` | — | — | INDIRECTION | No | Yes |
| `0x8eecd0` | — | — | DATA | No | Yes |
| `0x935440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexOnFire::CreateFirstSubTask | CTaskComplexOnFire | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
