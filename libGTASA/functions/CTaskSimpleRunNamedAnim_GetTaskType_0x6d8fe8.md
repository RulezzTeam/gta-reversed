# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8fe8` |
| **Signature** | `int GetTaskType(CTaskSimpleRunNamedAnim * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d8fe8` .. `0x6d8fef` |

## Function Metadata

**Comment:**

TaskAnims.h:185
DWARF DIE: e8c26a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleRunNamedAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8fe8
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: int GetTaskType(CTaskSimpleRunNamedAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* TaskAnims.h:185
   DWARF DIE: e8c26a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleRunNamedAnim * this) */

int __thiscall CTaskSimpleRunNamedAnim::GetTaskType(CTaskSimpleRunNamedAnim *this)

{
  return 0x191;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6d8fec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x191, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleRunNamedAnim * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8fe8 | — |
| stmt_0 | StmtNode | return | 0x6d8fec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8fec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x191, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8fec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6d8fec | (register, 0x4000, 4) = copy((const, 0x191, 4)) | (register, 0x4000, 4) | (const, 0x191, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8fe8\n0x6d8fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8fe8 | 0x6d8fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8fe8\n0x6d8fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8fe8 | 0x6d8fef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunNamedAnim * |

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
| `0x87eba8` | — | — | INDIRECTION | No | Yes |
| `0x8ea748` | — | — | DATA | No | Yes |
| `0x933618` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`
