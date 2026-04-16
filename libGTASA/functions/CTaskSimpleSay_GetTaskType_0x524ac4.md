# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleSay::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524ac4` |
| **Signature** | `int GetTaskType(CTaskSimpleSay * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleSay` |
| **Class** | `CTaskSimpleSay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x524ac4` .. `0x524acb` |

## Function Metadata

**Comment:**

TaskSecondary.h:98
DWARF DIE: 70f812
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleSay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524ac4
 * Qualified namespace: CTaskSimpleSay
 * Class / struct (namespace): CTaskSimpleSay
 * Signature: int GetTaskType(CTaskSimpleSay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleSay * | CTaskSimpleSay
 */

/* TaskSecondary.h:98
   DWARF DIE: 70f812
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleSay * this) */

int __thiscall CTaskSimpleSay::GetTaskType(CTaskSimpleSay *this)

{
  return 0x12d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x524ac8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x12d, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleSay * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524ac4 | — |
| stmt_0 | StmtNode | return | 0x524ac8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x524ac8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x12d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524ac8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x524ac8 | (register, 0x4000, 4) = copy((const, 0x12d, 4)) | (register, 0x4000, 4) | (const, 0x12d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524ac4\n0x524ac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524ac4 | 0x524ac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524ac4\n0x524acb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524ac4 | 0x524acb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSay * |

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
| `0x872fd8` | — | — | INDIRECTION | No | Yes |
| `0x8ba578` | — | — | DATA | No | Yes |
| `0x92bff0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSay`

```mermaid
classDiagram
    class CTaskSimpleSay {
        CTaskSimple super_CTaskSimple
        int m_iSayID
        int m_iSayDuration
        CTaskTimer m_timer
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleSay()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bfb8`
