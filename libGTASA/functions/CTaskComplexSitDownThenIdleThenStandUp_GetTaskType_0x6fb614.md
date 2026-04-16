# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb614` |
| **Signature** | `int GetTaskType(CTaskComplexSitDownThenIdleThenStandUp * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fb614` .. `0x6fb61b` |

## Function Metadata

**Comment:**

TaskBasic.h:1056
DWARF DIE: ee867e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSitDownThenIdleThenStandUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fb614
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: int GetTaskType(CTaskComplexSitDownThenIdleThenStandUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 */

/* TaskBasic.h:1056
   DWARF DIE: ee867e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexSitDownThenIdleThenStandUp * this) */

int __thiscall
CTaskComplexSitDownThenIdleThenStandUp::GetTaskType(CTaskComplexSitDownThenIdleThenStandUp *this)

{
  return 0xdf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fb618` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fb618` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xdf, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fb614 | — |
| stmt_0 | StmtNode | return | 0x6fb618 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fb618 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xdf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fb618 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fb618 | (register, 0x4000, 4) = copy((const, 0xdf, 4)) | (register, 0x4000, 4) | (const, 0xdf, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb614\n0x6fb618"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb614 | 0x6fb618 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb614\n0x6fb61b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fb614 | 0x6fb61b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |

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
| `0x880260` | — | — | INDIRECTION | No | Yes |
| `0x8f03e8` | — | — | DATA | No | Yes |
| `0x934a68` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`
