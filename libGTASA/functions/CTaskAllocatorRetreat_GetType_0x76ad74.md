# Function: `GetType`

> **Qualified Name:** `CTaskAllocatorRetreat::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ad74` |
| **Signature** | `int GetType(CTaskAllocatorRetreat * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskAllocatorRetreat` |
| **Class** | `CTaskAllocatorRetreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76ad74` .. `0x76ad7b` |

## Function Metadata

**Comment:**

taskallocator.h:227
DWARF DIE: 10aafcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CTaskAllocatorRetreat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ad74
 * Qualified namespace: CTaskAllocatorRetreat
 * Class / struct (namespace): CTaskAllocatorRetreat
 * Signature: int GetType(CTaskAllocatorRetreat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskAllocatorRetreat * | CTaskAllocatorRetreat
 */

/* taskallocator.h:227
   DWARF DIE: 10aafcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CTaskAllocatorRetreat * this) */

int __thiscall CTaskAllocatorRetreat::GetType(CTaskAllocatorRetreat *this)

{
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ad78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76ad78` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |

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
| this | CTaskAllocatorRetreat * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ad74 | — |
| stmt_0 | StmtNode | return | 0x76ad78 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ad78 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ad78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76ad78 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad74\n0x76ad78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ad74 | 0x76ad78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad74\n0x76ad7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ad74 | 0x76ad7b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorRetreat * |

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
| `0x884678` | — | — | INDIRECTION | No | Yes |
| `0x901d58` | — | — | DATA | No | Yes |
| `0x93baa8` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorRetreat`

```mermaid
classDiagram
    class CTaskAllocatorRetreat {
        CTaskAllocator super_CTaskAllocator
        virtual AllocateTasks()
        virtual ~CTaskAllocatorRetreat()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ba68`
