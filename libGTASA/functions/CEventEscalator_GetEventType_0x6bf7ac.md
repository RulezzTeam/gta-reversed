# Function: `GetEventType`

> **Qualified Name:** `CEventEscalator::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf7ac` |
| **Signature** | `int GetEventType(CEventEscalator * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventEscalator` |
| **Class** | `CEventEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf7ac` .. `0x6bf7b3` |

## Function Metadata

**Comment:**

Events.h:3360
DWARF DIE: debb90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventEscalator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf7ac
 * Qualified namespace: CEventEscalator
 * Class / struct (namespace): CEventEscalator
 * Signature: int GetEventType(CEventEscalator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventEscalator * | CEventEscalator
 */

/* Events.h:3360
   DWARF DIE: debb90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventEscalator * this) */

int __thiscall CEventEscalator::GetEventType(CEventEscalator *this)

{
  return 0x4a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf7b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf7b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4a, 4)` | Direct copy/assignment of a value |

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
| this | CEventEscalator * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf7ac | — |
| stmt_0 | StmtNode | return | 0x6bf7b0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf7b0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf7b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf7b0 | (register, 0x4000, 4) = copy((const, 0x4a, 4)) | (register, 0x4000, 4) | (const, 0x4a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf7ac\n0x6bf7b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf7ac | 0x6bf7b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf7ac\n0x6bf7b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf7ac | 0x6bf7b3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEscalator * |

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
| `0x87de38` | — | — | INDIRECTION | No | Yes |
| `0x8e6f88` | — | — | DATA | No | Yes |
| `0x932e58` | — | — | DATA | No | Yes |

## Class Context: `CEventEscalator`

```mermaid
classDiagram
    class CEventEscalator {
        CEvent super_CEvent
        virtual AffectsPed()
        virtual TakesPriorityOver()
        virtual GetEventPriority()
        virtual ~CEventEscalator()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932e38`
