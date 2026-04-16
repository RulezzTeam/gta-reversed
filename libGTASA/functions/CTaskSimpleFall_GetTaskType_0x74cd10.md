# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleFall::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cd10` |
| **Signature** | `int GetTaskType(CTaskSimpleFall * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleFall` |
| **Class** | `CTaskSimpleFall` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74cd10` .. `0x74cd17` |

## Function Metadata

**Comment:**

TaskJumpFall.h:117
DWARF DIE: 1004ed7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleFall * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74cd10
 * Qualified namespace: CTaskSimpleFall
 * Class / struct (namespace): CTaskSimpleFall
 * Signature: int GetTaskType(CTaskSimpleFall * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleFall * | CTaskSimpleFall
 */

/* TaskJumpFall.h:117
   DWARF DIE: 1004ed7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleFall * this) */

int __thiscall CTaskSimpleFall::GetTaskType(CTaskSimpleFall *this)

{
  return 0xcf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cd14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74cd14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xcf, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleFall * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74cd10 | — |
| stmt_0 | StmtNode | return | 0x74cd14 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74cd14 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xcf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cd14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74cd14 | (register, 0x4000, 4) = copy((const, 0xcf, 4)) | (register, 0x4000, 4) | (const, 0xcf, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cd10\n0x74cd14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cd10 | 0x74cd14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cd10\n0x74cd17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74cd10 | 0x74cd17 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFall * |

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
| `0x8837a0` | — | — | INDIRECTION | No | Yes |
| `0x8fde70` | — | — | DATA | No | Yes |
| `0x93a288` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFall`

```mermaid
classDiagram
    class CTaskSimpleFall {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a250`
