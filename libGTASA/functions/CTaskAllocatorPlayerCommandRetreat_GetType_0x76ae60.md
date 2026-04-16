# Function: `GetType`

> **Qualified Name:** `CTaskAllocatorPlayerCommandRetreat::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ae60` |
| **Signature** | `int GetType(CTaskAllocatorPlayerCommandRetreat * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskAllocatorPlayerCommandRetreat` |
| **Class** | `CTaskAllocatorPlayerCommandRetreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76ae60` .. `0x76ae67` |

## Function Metadata

**Comment:**

taskallocator.h:265
DWARF DIE: 10ab1db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CTaskAllocatorPlayerCommandRetreat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ae60
 * Qualified namespace: CTaskAllocatorPlayerCommandRetreat
 * Class / struct (namespace): CTaskAllocatorPlayerCommandRetreat
 * Signature: int GetType(CTaskAllocatorPlayerCommandRetreat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskAllocatorPlayerCommandRetreat * | CTaskAllocatorPlayerCommandRetreat
 */

/* taskallocator.h:265
   DWARF DIE: 10ab1db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CTaskAllocatorPlayerCommandRetreat * this) */

int __thiscall CTaskAllocatorPlayerCommandRetreat::GetType(CTaskAllocatorPlayerCommandRetreat *this)

{
  return 7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ae64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76ae64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |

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
| this | CTaskAllocatorPlayerCommandRetreat * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ae60 | — |
| stmt_0 | StmtNode | return | 0x76ae64 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ae64 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ae64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76ae64 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ae60\n0x76ae64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ae60 | 0x76ae64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ae60\n0x76ae67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ae60 | 0x76ae67 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorPlayerCommandRetreat * |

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
| `0x8846a0` | — | — | INDIRECTION | No | Yes |
| `0x901df8` | — | — | DATA | No | Yes |
| `0x93baf0` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorPlayerCommandRetreat`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandRetreat {
        CTaskAllocatorRetreat super_CTaskAllocatorRetreat
        virtual AllocateTasks()
        virtual ~CTaskAllocatorPlayerCommandRetreat()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bab0`
