# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexWaitAtAttractor::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbf90` |
| **Signature** | `int GetTaskType(CTaskComplexWaitAtAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWaitAtAttractor` |
| **Class** | `CTaskComplexWaitAtAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fbf90` .. `0x6fbf97` |

## Function Metadata

**Comment:**

TaskBasic.h:1852
DWARF DIE: ee9024
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexWaitAtAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbf90
 * Qualified namespace: CTaskComplexWaitAtAttractor
 * Class / struct (namespace): CTaskComplexWaitAtAttractor
 * Signature: int GetTaskType(CTaskComplexWaitAtAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWaitAtAttractor * | CTaskComplexWaitAtAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:1852
   DWARF DIE: ee9024
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexWaitAtAttractor * this) */

int __thiscall CTaskComplexWaitAtAttractor::GetTaskType(CTaskComplexWaitAtAttractor *this)

{
  return 0xea;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fbf94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xea, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWaitAtAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbf90 | — |
| stmt_0 | StmtNode | return | 0x6fbf94 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fbf94 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xea, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbf94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fbf94 | (register, 0x4000, 4) = copy((const, 0xea, 4)) | (register, 0x4000, 4) | (const, 0xea, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbf90\n0x6fbf94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbf90 | 0x6fbf94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbf90\n0x6fbf97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbf90 | 0x6fbf97 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitAtAttractor * |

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
| `0x880348` | — | — | INDIRECTION | No | Yes |
| `0x8f0748` | — | — | DATA | No | Yes |
| `0x934e90` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWaitAtAttractor`

```mermaid
classDiagram
    class CTaskComplexWaitAtAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        int m_iSlot
        CTaskComplexWaitAtAttractor()
        CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934e58`
