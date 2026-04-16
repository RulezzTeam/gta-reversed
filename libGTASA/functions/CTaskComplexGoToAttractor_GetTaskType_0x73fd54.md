# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexGoToAttractor::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fd54` |
| **Signature** | `int GetTaskType(CTaskComplexGoToAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73fd54` .. `0x73fd5b` |

## Function Metadata

**Comment:**

TaskGoTo.h:1417
DWARF DIE: fd1023
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexGoToAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73fd54
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: int GetTaskType(CTaskComplexGoToAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1417
   DWARF DIE: fd1023
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexGoToAttractor * this) */

int __thiscall CTaskComplexGoToAttractor::GetTaskType(CTaskComplexGoToAttractor *this)

{
  return 0x393;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fd58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73fd58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x393, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexGoToAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73fd54 | — |
| stmt_0 | StmtNode | return | 0x73fd58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73fd58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x393, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73fd58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73fd58 | (register, 0x4000, 4) = copy((const, 0x393, 4)) | (register, 0x4000, 4) | (const, 0x393, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73fd54\n0x73fd58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73fd54 | 0x73fd58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73fd54\n0x73fd5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73fd54 | 0x73fd5b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToAttractor * |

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
| `0x883030` | — | — | INDIRECTION | No | Yes |
| `0x8fbef0` | — | — | DATA | No | Yes |
| `0x939568` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
