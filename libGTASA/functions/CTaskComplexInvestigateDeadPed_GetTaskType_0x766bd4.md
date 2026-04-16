# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766bd4` |
| **Signature** | `int GetTaskType(CTaskComplexInvestigateDeadPed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x766bd4` .. `0x766bdb` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:28
DWARF DIE: 108d798
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexInvestigateDeadPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766bd4
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: int GetTaskType(CTaskComplexInvestigateDeadPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.h:28
   DWARF DIE: 108d798
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexInvestigateDeadPed * this) */

int __thiscall CTaskComplexInvestigateDeadPed::GetTaskType(CTaskComplexInvestigateDeadPed *this)

{
  return 600;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x766bd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x258, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInvestigateDeadPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766bd4 | — |
| stmt_0 | StmtNode | return | 0x766bd8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x766bd8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x258, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x766bd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x766bd8 | (register, 0x4000, 4) = copy((const, 0x258, 4)) | (register, 0x4000, 4) | (const, 0x258, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766bd4\n0x766bd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766bd4 | 0x766bd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766bd4\n0x766bdb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766bd4 | 0x766bdb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInvestigateDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884438` | — | — | INDIRECTION | No | Yes |
| `0x9013d8` | — | — | DATA | No | Yes |
| `0x93b710` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
