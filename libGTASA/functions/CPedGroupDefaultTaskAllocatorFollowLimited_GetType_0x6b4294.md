# Function: `GetType`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorFollowLimited::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4294` |
| **Signature** | `int GetType(CPedGroupDefaultTaskAllocatorFollowLimited * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorFollowLimited` |
| **Class** | `CPedGroupDefaultTaskAllocatorFollowLimited` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b4294` .. `0x6b429b` |

## Function Metadata

**Comment:**

PedGroup.h:162
DWARF DIE: dba546
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CPedGroupDefaultTaskAllocatorFollowLimited * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4294
 * Qualified namespace: CPedGroupDefaultTaskAllocatorFollowLimited
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorFollowLimited
 * Signature: int GetType(CPedGroupDefaultTaskAllocatorFollowLimited * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupDefaultTaskAllocatorFollowLimited * | CPedGroupDefaultTaskAllocatorFollowLimited
 */

/* PedGroup.h:162
   DWARF DIE: dba546
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CPedGroupDefaultTaskAllocatorFollowLimited * this) */

int __thiscall
CPedGroupDefaultTaskAllocatorFollowLimited::GetType
          (CPedGroupDefaultTaskAllocatorFollowLimited *this)

{
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6b4298` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| this | CPedGroupDefaultTaskAllocatorFollowLimited * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4294 | — |
| stmt_0 | StmtNode | return | 0x6b4298 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4298 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4298 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6b4298 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4294\n0x6b4298"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4294 | 0x6b4298 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4294\n0x6b429b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4294 | 0x6b429b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupDefaultTaskAllocatorFollowLi... |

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
| `0x87d7f8` | — | — | INDIRECTION | No | Yes |
| `0x8e5698` | — | — | DATA | No | Yes |
| `0x932768` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorFollowLimited`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorFollowLimited {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual AllocateDefaultTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932750`
