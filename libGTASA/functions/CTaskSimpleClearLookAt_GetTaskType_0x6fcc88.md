# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleClearLookAt::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fcc88` |
| **Signature** | `int GetTaskType(CTaskSimpleClearLookAt * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleClearLookAt` |
| **Class** | `CTaskSimpleClearLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fcc88` .. `0x6fcc8f` |

## Function Metadata

**Comment:**

TaskBasic.h:2843
DWARF DIE: ee9e45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleClearLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fcc88
 * Qualified namespace: CTaskSimpleClearLookAt
 * Class / struct (namespace): CTaskSimpleClearLookAt
 * Signature: int GetTaskType(CTaskSimpleClearLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleClearLookAt * | CTaskSimpleClearLookAt
 */

/* TaskBasic.h:2843
   DWARF DIE: ee9e45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleClearLookAt * this) */

int __thiscall CTaskSimpleClearLookAt::GetTaskType(CTaskSimpleClearLookAt *this)

{
  return 0x10e;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fcc8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fcc8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10e, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleClearLookAt * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fcc88 | — |
| stmt_0 | StmtNode | return | 0x6fcc8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fcc8c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x10e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fcc8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fcc8c | (register, 0x4000, 4) = copy((const, 0x10e, 4)) | (register, 0x4000, 4) | (const, 0x10e, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fcc88\n0x6fcc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fcc88 | 0x6fcc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fcc88\n0x6fcc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fcc88 | 0x6fcc8f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClearLookAt * |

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
| `0x8804a0` | — | — | INDIRECTION | No | Yes |
| `0x8f0c10` | — | — | DATA | No | Yes |
| `0x935710` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleClearLookAt`

```mermaid
classDiagram
    class CTaskSimpleClearLookAt {
        CTaskSimple super_CTaskSimple
        CTaskSimpleClearLookAt()
        CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9356d8`
