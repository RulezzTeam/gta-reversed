# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d992c` |
| **Signature** | `int GetTaskType(CTaskComplexPlayHandSignalAnim * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d992c` .. `0x6d9933` |

## Function Metadata

**Comment:**

TaskAnims.h:534
DWARF DIE: e8cf94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexPlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d992c
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: int GetTaskType(CTaskComplexPlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 */

/* TaskAnims.h:534
   DWARF DIE: e8cf94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexPlayHandSignalAnim * this) */

int __thiscall CTaskComplexPlayHandSignalAnim::GetTaskType(CTaskComplexPlayHandSignalAnim *this)

{
  return 0x1aa;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6d9930` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1aa, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexPlayHandSignalAnim * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d992c | — |
| stmt_0 | StmtNode | return | 0x6d9930 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9930 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1aa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9930 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6d9930 | (register, 0x4000, 4) = copy((const, 0x1aa, 4)) | (register, 0x4000, 4) | (const, 0x1aa, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d992c\n0x6d9930"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d992c | 0x6d9930 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d992c\n0x6d9933"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d992c | 0x6d9933 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |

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
| `0x87ec18` | — | — | INDIRECTION | No | Yes |
| `0x8ea928` | — | — | DATA | No | Yes |
| `0x9337b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
