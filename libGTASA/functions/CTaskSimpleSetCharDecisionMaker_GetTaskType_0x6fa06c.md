# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleSetCharDecisionMaker::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa06c` |
| **Signature** | `int GetTaskType(CTaskSimpleSetCharDecisionMaker * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleSetCharDecisionMaker` |
| **Class** | `CTaskSimpleSetCharDecisionMaker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa06c` .. `0x6fa073` |

## Function Metadata

**Comment:**

TaskBasic.h:3190
DWARF DIE: ee6ee7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleSetCharDecisionMaker * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa06c
 * Qualified namespace: CTaskSimpleSetCharDecisionMaker
 * Class / struct (namespace): CTaskSimpleSetCharDecisionMaker
 * Signature: int GetTaskType(CTaskSimpleSetCharDecisionMaker * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleSetCharDecisionMaker * | CTaskSimpleSetCharDecisionMaker
 */

/* TaskBasic.h:3190
   DWARF DIE: ee6ee7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleSetCharDecisionMaker * this) */

int __thiscall CTaskSimpleSetCharDecisionMaker::GetTaskType(CTaskSimpleSetCharDecisionMaker *this)

{
  return 0x10f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa070` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fa070` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10f, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleSetCharDecisionMaker * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa06c | — |
| stmt_0 | StmtNode | return | 0x6fa070 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa070 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x10f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa070 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fa070 | (register, 0x4000, 4) = copy((const, 0x10f, 4)) | (register, 0x4000, 4) | (const, 0x10f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa06c\n0x6fa070"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa06c | 0x6fa070 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa06c\n0x6fa073"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa06c | 0x6fa073 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetCharDecisionMaker * |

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
| `0x880090` | — | — | INDIRECTION | No | Yes |
| `0x8efcc0` | — | — | DATA | No | Yes |
| `0x935c60` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetCharDecisionMaker`

```mermaid
classDiagram
    class CTaskSimpleSetCharDecisionMaker {
        CTaskSimple super_CTaskSimple
        int m_iDM
        virtual ProcessPed()
        virtual ~CTaskSimpleSetCharDecisionMaker()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c28`
