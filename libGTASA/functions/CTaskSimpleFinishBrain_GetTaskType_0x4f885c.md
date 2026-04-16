# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleFinishBrain::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f885c` |
| **Signature** | `int GetTaskType(CTaskSimpleFinishBrain * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleFinishBrain` |
| **Class** | `CTaskSimpleFinishBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4f885c` .. `0x4f8863` |

## Function Metadata

**Comment:**

TaskBasic.h:3469
DWARF DIE: 6084e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleFinishBrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f885c
 * Qualified namespace: CTaskSimpleFinishBrain
 * Class / struct (namespace): CTaskSimpleFinishBrain
 * Signature: int GetTaskType(CTaskSimpleFinishBrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleFinishBrain * | CTaskSimpleFinishBrain
 */

/* TaskBasic.h:3469
   DWARF DIE: 6084e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleFinishBrain * this) */

int __thiscall CTaskSimpleFinishBrain::GetTaskType(CTaskSimpleFinishBrain *this)

{
  return 0x709;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x4f8860` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x709, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleFinishBrain * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f885c | — |
| stmt_0 | StmtNode | return | 0x4f8860 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8860 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x709, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8860 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4f8860 | (register, 0x4000, 4) = copy((const, 0x709, 4)) | (register, 0x4000, 4) | (const, 0x709, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f885c\n0x4f8860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f885c | 0x4f8860 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f885c\n0x4f8863"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f885c | 0x4f8863 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFinishBrain * |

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
| `0x872a88` | — | — | INDIRECTION | No | Yes |
| `0x8b8c68` | — | — | DATA | No | Yes |
| `0x92bd10` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFinishBrain`

```mermaid
classDiagram
    class CTaskSimpleFinishBrain {
        CTaskSimpleNone super_CTaskSimpleNone
        virtual ~CTaskSimpleFinishBrain()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92bcd8`
