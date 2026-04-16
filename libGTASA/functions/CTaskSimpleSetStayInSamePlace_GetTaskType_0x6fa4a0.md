# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleSetStayInSamePlace::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa4a0` |
| **Signature** | `int GetTaskType(CTaskSimpleSetStayInSamePlace * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleSetStayInSamePlace` |
| **Class** | `CTaskSimpleSetStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa4a0` .. `0x6fa4a7` |

## Function Metadata

**Comment:**

TaskBasic.h:200
DWARF DIE: ee73bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleSetStayInSamePlace * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa4a0
 * Qualified namespace: CTaskSimpleSetStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetStayInSamePlace
 * Signature: int GetTaskType(CTaskSimpleSetStayInSamePlace * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 */

/* TaskBasic.h:200
   DWARF DIE: ee73bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleSetStayInSamePlace * this) */

int __thiscall CTaskSimpleSetStayInSamePlace::GetTaskType(CTaskSimpleSetStayInSamePlace *this)

{
  return 0xcc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fa4a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xcc, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleSetStayInSamePlace * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa4a0 | — |
| stmt_0 | StmtNode | return | 0x6fa4a4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa4a4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xcc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa4a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fa4a4 | (register, 0x4000, 4) = copy((const, 0xcc, 4)) | (register, 0x4000, 4) | (const, 0xcc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa4a0\n0x6fa4a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa4a0 | 0x6fa4a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa4a0\n0x6fa4a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa4a0 | 0x6fa4a7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetStayInSamePlace * |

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
| `0x8800e8` | — | — | INDIRECTION | No | Yes |
| `0x8efe38` | — | — | DATA | No | Yes |
| `0x934498` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bStayInSamePlace
        CTaskSimpleSetStayInSamePlace()
        ProcessPed()
        ~CTaskSimpleSetStayInSamePlace()
        CTaskSimpleSetStayInSamePlace()
        virtual ~CTaskSimpleSetStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934460`
