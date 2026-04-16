# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexInvestigateDisturbance::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74057c` |
| **Signature** | `int GetTaskType(CTaskComplexInvestigateDisturbance * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexInvestigateDisturbance` |
| **Class** | `CTaskComplexInvestigateDisturbance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74057c` .. `0x740583` |

## Function Metadata

**Comment:**

TaskGoTo.h:1949
DWARF DIE: fd19bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexInvestigateDisturbance * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74057c
 * Qualified namespace: CTaskComplexInvestigateDisturbance
 * Class / struct (namespace): CTaskComplexInvestigateDisturbance
 * Signature: int GetTaskType(CTaskComplexInvestigateDisturbance * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 */

/* TaskGoTo.h:1949
   DWARF DIE: fd19bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexInvestigateDisturbance * this) */

int __thiscall
CTaskComplexInvestigateDisturbance::GetTaskType(CTaskComplexInvestigateDisturbance *this)

{
  return 0x3a7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740580` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x740580` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3a7, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexInvestigateDisturbance * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74057c | — |
| stmt_0 | StmtNode | return | 0x740580 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x740580 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3a7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740580 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x740580 | (register, 0x4000, 4) = copy((const, 0x3a7, 4)) | (register, 0x4000, 4) | (const, 0x3a7, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74057c\n0x740580"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74057c | 0x740580 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74057c\n0x740583"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74057c | 0x740583 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInvestigateDisturbance * |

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
| `0x8830a0` | — | — | INDIRECTION | No | Yes |
| `0x8fc0b0` | — | — | DATA | No | Yes |
| `0x939828` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDisturbance`

```mermaid
classDiagram
    class CTaskComplexInvestigateDisturbance {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CEntity * m_pSourceEntity
        CTaskComplexInvestigateDisturbance()
        CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9397f0`
