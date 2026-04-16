# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexBeStill::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9cd0` |
| **Signature** | `int GetTaskType(CTaskComplexBeStill * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexBeStill` |
| **Class** | `CTaskComplexBeStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6f9cd0` .. `0x6f9cd7` |

## Function Metadata

**Comment:**

TaskBasic.h:415
DWARF DIE: ee69e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexBeStill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9cd0
 * Qualified namespace: CTaskComplexBeStill
 * Class / struct (namespace): CTaskComplexBeStill
 * Signature: int GetTaskType(CTaskComplexBeStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexBeStill * | CTaskComplexBeStill
 */

/* TaskBasic.h:415
   DWARF DIE: ee69e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexBeStill * this) */

int __thiscall CTaskComplexBeStill::GetTaskType(CTaskComplexBeStill *this)

{
  return 0x112;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9cd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6f9cd4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x112, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexBeStill * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9cd0 | — |
| stmt_0 | StmtNode | return | 0x6f9cd4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9cd4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x112, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9cd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6f9cd4 | (register, 0x4000, 4) = copy((const, 0x112, 4)) | (register, 0x4000, 4) | (const, 0x112, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9cd0\n0x6f9cd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9cd0 | 0x6f9cd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9cd0\n0x6f9cd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9cd0 | 0x6f9cd7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeStill * |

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
| `0x880018` | — | — | INDIRECTION | No | Yes |
| `0x8efb08` | — | — | DATA | No | Yes |
| `0x935b18` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexBeStill`

```mermaid
classDiagram
    class CTaskComplexBeStill {
        CTaskComplex super_CTaskComplex
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexBeStill()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ae0`
