# Function: `Abort`

> **Qualified Name:** `CTaskAllocator::Abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ad28` |
| **Signature** | `void Abort(CTaskAllocator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocator` |
| **Class** | `CTaskAllocator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x76ad28` .. `0x76ad2b` |

## Function Metadata

**Comment:**

taskallocator.h:60
DWARF DIE: 10aaef4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Abort(CTaskAllocator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ad28
 * Qualified namespace: CTaskAllocator
 * Class / struct (namespace): CTaskAllocator
 * Signature: void Abort(CTaskAllocator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskAllocator * | CTaskAllocator
 */

/* taskallocator.h:60
   DWARF DIE: 10aaef4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Abort(CTaskAllocator * this) */

void __thiscall CTaskAllocator::Abort(CTaskAllocator *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ad28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocator * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ad28 | — |
| stmt_0 | StmtNode | return | 0x76ad28 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ad28 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad28\n0x76ad28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ad28 | 0x76ad28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad28\n0x76ad2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ad28 | 0x76ad2b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884668` | — | — | INDIRECTION | No | Yes |
| `0x901d28` | — | — | DATA | No | Yes |
| `0x93b8f0` | — | — | DATA | No | Yes |
| `0x93b938` | — | — | DATA | No | Yes |
| `0x93b980` | — | — | DATA | No | Yes |
| `0x93b9c8` | — | — | DATA | No | Yes |
| `0x93ba10` | — | — | DATA | No | Yes |
| `0x93ba58` | — | — | DATA | No | Yes |
| `0x93baa0` | — | — | DATA | No | Yes |
| `0x93bae8` | — | — | DATA | No | Yes |
| `0x93bb30` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocator`

```mermaid
classDiagram
    class CTaskAllocator {
        _func_int * * _vptr$CTaskAllocator
        operator_new()
        operator_new()
        operator_delete()
        virtual IsFinished()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ba20`
