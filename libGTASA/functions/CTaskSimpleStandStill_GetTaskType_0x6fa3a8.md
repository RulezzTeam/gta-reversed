# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleStandStill::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa3a8` |
| **Signature** | `int GetTaskType(CTaskSimpleStandStill * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa3a8` .. `0x6fa3af` |

## Function Metadata

**Comment:**

TaskBasic.h:326
DWARF DIE: ee72d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleStandStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa3a8
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: int GetTaskType(CTaskSimpleStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

/* TaskBasic.h:326
   DWARF DIE: ee72d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleStandStill * this) */

int __thiscall CTaskSimpleStandStill::GetTaskType(CTaskSimpleStandStill *this)

{
  return 0xcb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa3ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fa3ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleStandStill * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa3a8 | — |
| stmt_0 | StmtNode | return | 0x6fa3ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa3ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xcb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa3ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fa3ac | (register, 0x4000, 4) = copy((const, 0xcb, 4)) | (register, 0x4000, 4) | (const, 0xcb, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa3a8\n0x6fa3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa3a8 | 0x6fa3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa3a8\n0x6fa3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa3a8 | 0x6fa3af | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |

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
| `0x8800d0` | — | — | INDIRECTION | No | Yes |
| `0x8efde0` | — | — | DATA | No | Yes |
| `0x934430` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
