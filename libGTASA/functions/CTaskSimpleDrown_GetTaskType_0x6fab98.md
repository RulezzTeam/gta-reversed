# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleDrown::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fab98` |
| **Signature** | `int GetTaskType(CTaskSimpleDrown * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleDrown` |
| **Class** | `CTaskSimpleDrown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fab98` .. `0x6fab9f` |

## Function Metadata

**Comment:**

TaskBasic.h:525
DWARF DIE: ee7c98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleDrown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fab98
 * Qualified namespace: CTaskSimpleDrown
 * Class / struct (namespace): CTaskSimpleDrown
 * Signature: int GetTaskType(CTaskSimpleDrown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleDrown * | CTaskSimpleDrown
 */

/* TaskBasic.h:525
   DWARF DIE: ee7c98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleDrown * this) */

int __thiscall CTaskSimpleDrown::GetTaskType(CTaskSimpleDrown *this)

{
  return 0xd5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fab9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fab9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd5, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleDrown * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fab98 | — |
| stmt_0 | StmtNode | return | 0x6fab9c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fab9c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xd5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fab9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fab9c | (register, 0x4000, 4) = copy((const, 0xd5, 4)) | (register, 0x4000, 4) | (const, 0xd5, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fab98\n0x6fab9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fab98 | 0x6fab9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fab98\n0x6fab9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fab98 | 0x6fab9f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrown * |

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
| `0x880190` | — | — | INDIRECTION | No | Yes |
| `0x8f00c0` | — | — | DATA | No | Yes |
| `0x934718` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDrown`

```mermaid
classDiagram
    class CTaskSimpleDrown {
        CTaskSimpleDie super_CTaskSimpleDie
        bool m_bFirstTime
        CTaskSimpleDrown()
        CTaskSimpleDrown()
        virtual ~CTaskSimpleDrown()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9346e0`
