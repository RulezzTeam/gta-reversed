# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleUninterruptable::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccf2c` |
| **Signature** | `int GetTaskType(CTaskSimpleUninterruptable * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleUninterruptable` |
| **Class** | `CTaskSimpleUninterruptable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4ccf2c` .. `0x4ccf33` |

## Function Metadata

**Comment:**

TaskBasic.h:111
DWARF DIE: 54a6fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleUninterruptable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccf2c
 * Qualified namespace: CTaskSimpleUninterruptable
 * Class / struct (namespace): CTaskSimpleUninterruptable
 * Signature: int GetTaskType(CTaskSimpleUninterruptable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleUninterruptable * | CTaskSimpleUninterruptable
 */

/* TaskBasic.h:111
   DWARF DIE: 54a6fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleUninterruptable * this) */

int __thiscall CTaskSimpleUninterruptable::GetTaskType(CTaskSimpleUninterruptable *this)

{
  return 0xc9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccf30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x4ccf30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc9, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleUninterruptable * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccf2c | — |
| stmt_0 | StmtNode | return | 0x4ccf30 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccf30 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xc9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccf30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4ccf30 | (register, 0x4000, 4) = copy((const, 0xc9, 4)) | (register, 0x4000, 4) | (const, 0xc9, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf2c\n0x4ccf30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccf2c | 0x4ccf30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf2c\n0x4ccf33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccf2c | 0x4ccf33 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUninterruptable * |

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
| `0x871cd8` | — | — | INDIRECTION | No | Yes |
| `0x8b5240` | — | — | DATA | No | Yes |
| `0x92b830` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleUninterruptable`

```mermaid
classDiagram
    class CTaskSimpleUninterruptable {
        CTaskSimple super_CTaskSimple
        virtual ~CTaskSimpleUninterruptable()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b7f8`
