# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleSetKindaStayInSamePlace::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa5b4` |
| **Signature** | `int GetTaskType(CTaskSimpleSetKindaStayInSamePlace * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Class** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa5b4` .. `0x6fa5bb` |

## Function Metadata

**Comment:**

TaskBasic.h:243
DWARF DIE: ee7517
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleSetKindaStayInSamePlace * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa5b4
 * Qualified namespace: CTaskSimpleSetKindaStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetKindaStayInSamePlace
 * Signature: int GetTaskType(CTaskSimpleSetKindaStayInSamePlace * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleSetKindaStayInSamePlace * | CTaskSimpleSetKindaStayInSamePlace
 */

/* TaskBasic.h:243
   DWARF DIE: ee7517
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleSetKindaStayInSamePlace * this) */

int __thiscall
CTaskSimpleSetKindaStayInSamePlace::GetTaskType(CTaskSimpleSetKindaStayInSamePlace *this)

{
  return 0x114;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa5b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fa5b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x114, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleSetKindaStayInSamePlace * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa5b4 | — |
| stmt_0 | StmtNode | return | 0x6fa5b8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa5b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x114, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa5b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fa5b8 | (register, 0x4000, 4) = copy((const, 0x114, 4)) | (register, 0x4000, 4) | (const, 0x114, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa5b4\n0x6fa5b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa5b4 | 0x6fa5b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa5b4\n0x6fa5bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa5b4 | 0x6fa5bb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetKindaStayInSamePlace * |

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
| `0x880108` | — | — | INDIRECTION | No | Yes |
| `0x8efeb0` | — | — | DATA | No | Yes |
| `0x934500` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetKindaStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetKindaStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bKindaStayInSamePlace
        CTaskSimpleSetKindaStayInSamePlace()
        ~CTaskSimpleSetKindaStayInSamePlace()
        ProcessPed()
        CTaskSimpleSetKindaStayInSamePlace()
        virtual ~CTaskSimpleSetKindaStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9344c8`
