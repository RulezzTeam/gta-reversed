# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexFleePoint::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727d78` |
| **Signature** | `int GetTaskType(CTaskComplexFleePoint * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x727d78` .. `0x727d7f` |

## Function Metadata

**Comment:**

TaskFlee.h:64
DWARF DIE: f817c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexFleePoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727d78
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: int GetTaskType(CTaskComplexFleePoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* TaskFlee.h:64
   DWARF DIE: f817c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexFleePoint * this) */

int __thiscall CTaskComplexFleePoint::GetTaskType(CTaskComplexFleePoint *this)

{
  return 0x38c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x727d7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x38c, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexFleePoint * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727d78 | — |
| stmt_0 | StmtNode | return | 0x727d7c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x727d7c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x38c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727d7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x727d7c | (register, 0x4000, 4) = copy((const, 0x38c, 4)) | (register, 0x4000, 4) | (const, 0x38c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727d78\n0x727d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727d78 | 0x727d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727d78\n0x727d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727d78 | 0x727d7f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleePoint * |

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
| `0x882290` | — | — | INDIRECTION | No | Yes |
| `0x8f8620` | — | — | DATA | No | Yes |
| `0x9384d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
