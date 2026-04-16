# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexCrossRoadLookAndAchieveHeading::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2b1c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Class** | `CTaskComplexCrossRoadLookAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6f2b1c` .. `0x6f2b67` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2165
DWARF DIE: eda442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2b1c
 * Qualified namespace: CTaskComplexCrossRoadLookAndAchieveHeading
 * Class / struct (namespace): CTaskComplexCrossRoadLookAndAchieveHeading
 * Signature: CTask * CreateFirstSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CTaskComplexCrossRoadLookAndAchieveHeading * | CTaskComplexCrossRoadLookAndAchieveHeading
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2165
   DWARF DIE: eda442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCrossRoadLookAndAchieveHeading *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexCrossRoadLookAndAchieveHeading::CreateFirstSubTask
          (CTaskComplexCrossRoadLookAndAchieveHeading *this,CPed *pPed)

{
  CTaskSimpleAchieveHeading *this_00;
  
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexCrossRoadLookAndAchieveHeading * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_00 = CTask::operator_new(0x20);
  CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,this->m_fTargetHeading,0.5,0.2);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6f2b3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6f2b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f2b54` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 4 | `0x6f2b5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x6f2b64` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000001a, 8)` | Return from current function |
| 6 | `0x6f2b64` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 53 | 34 |
| this | (register, 0x4000, 8) | ? | — | 116 | 116 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCrossRoadLookAndAchieveHeading * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2b1c | — |
| stmt_0 | StmtNode | call | 0x6f2b30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f2b3c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f2b3c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6f2b54 | 3 |
| expr_7 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2b5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x6f2b64 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2b64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2b30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6f2b3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6f2b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x6f2b54 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 4 | 0x6f2b5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6f2b64 | return (unique, 0x1000001a, 8) |  | (const, 0x0, 8), (unique, 0x1000001a, 8) | inferred |
| 6 | 0x6f2b64 | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2b1c\n0x6f2b64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2b1c | 0x6f2b64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2b1c\n0x6f2b67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2b1c | 0x6f2b67 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCrossRoadLookAndAchieveHe... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000001a |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateFirstSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f2b30` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x6f2b54` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f880` | — | — | INDIRECTION | No | Yes |
| `0x8edd98` | — | — | DATA | No | Yes |
| `0x934c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCrossRoadLookAndAchieveHeading::CreateFirstSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCrossRoadLookAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexCrossRoadLookAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        float m_fTargetHeading
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        CreateTask()
        CTaskComplexCrossRoadLookAndAchieveHeading()
        virtual ~CTaskComplexCrossRoadLookAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934b98`
