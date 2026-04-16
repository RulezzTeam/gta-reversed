# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSmartFleePoint::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727ec4` |
| **Signature** | `int GetTaskType(CTaskComplexSmartFleePoint * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x727ec4` .. `0x727ecb` |

## Function Metadata

**Comment:**

TaskFlee.h:164
DWARF DIE: f81971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSmartFleePoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727ec4
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: int GetTaskType(CTaskComplexSmartFleePoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 */

/* TaskFlee.h:164
   DWARF DIE: f81971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexSmartFleePoint * this) */

int __thiscall CTaskComplexSmartFleePoint::GetTaskType(CTaskComplexSmartFleePoint *this)

{
  return 0x38e;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727ec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x727ec8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x38e, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSmartFleePoint * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727ec4 | — |
| stmt_0 | StmtNode | return | 0x727ec8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x727ec8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x38e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727ec8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x727ec8 | (register, 0x4000, 4) = copy((const, 0x38e, 4)) | (register, 0x4000, 4) | (const, 0x38e, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727ec4\n0x727ec8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727ec4 | 0x727ec8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727ec4\n0x727ecb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727ec4 | 0x727ecb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSmartFleePoint * |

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
| `0x8822b0` | — | — | INDIRECTION | No | Yes |
| `0x8f86a0` | — | — | DATA | No | Yes |
| `0x9385c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
