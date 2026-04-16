# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleThrowControl::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee53c` |
| **Signature** | `int GetTaskType(CTaskSimpleThrowControl * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleThrowControl` |
| **Class** | `CTaskSimpleThrowControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ee53c` .. `0x6ee543` |

## Function Metadata

**Comment:**

TaskAttack.h:551
DWARF DIE: ebcba6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleThrowControl * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee53c
 * Qualified namespace: CTaskSimpleThrowControl
 * Class / struct (namespace): CTaskSimpleThrowControl
 * Signature: int GetTaskType(CTaskSimpleThrowControl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleThrowControl * | CTaskSimpleThrowControl
 */

/* TaskAttack.h:551
   DWARF DIE: ebcba6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleThrowControl * this) */

int __thiscall CTaskSimpleThrowControl::GetTaskType(CTaskSimpleThrowControl *this)

{
  return 0x3fd;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ee540` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3fd, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleThrowControl * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee53c | — |
| stmt_0 | StmtNode | return | 0x6ee540 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee540 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3fd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee540 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ee540 | (register, 0x4000, 4) = copy((const, 0x3fd, 4)) | (register, 0x4000, 4) | (const, 0x3fd, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee53c\n0x6ee540"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee53c | 0x6ee540 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee53c\n0x6ee543"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee53c | 0x6ee543 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowControl * |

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
| `0x87f390` | — | — | INDIRECTION | No | Yes |
| `0x8eca38` | — | — | DATA | No | Yes |
| `0x933a38` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleThrowControl`

```mermaid
classDiagram
    class CTaskSimpleThrowControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartedThrowTask
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CTaskSimpleThrowControl()
        CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a00`
