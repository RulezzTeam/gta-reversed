# Function: `GetEventPriority`

> **Qualified Name:** `CEventLeaderExitedCarAsDriver::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a3ac` |
| **Signature** | `int GetEventPriority(CEventLeaderExitedCarAsDriver * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventLeaderExitedCarAsDriver` |
| **Class** | `CEventLeaderExitedCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55a3ac` .. `0x55a3b3` |

## Function Metadata

**Comment:**

Events.h:3544
DWARF DIE: 7dc2aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventLeaderExitedCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a3ac
 * Qualified namespace: CEventLeaderExitedCarAsDriver
 * Class / struct (namespace): CEventLeaderExitedCarAsDriver
 * Signature: int GetEventPriority(CEventLeaderExitedCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventLeaderExitedCarAsDriver * | CEventLeaderExitedCarAsDriver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3544
   DWARF DIE: 7dc2aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventLeaderExitedCarAsDriver * this) */

int __thiscall CEventLeaderExitedCarAsDriver::GetEventPriority(CEventLeaderExitedCarAsDriver *this)

{
  return 0x2f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a3b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x55a3b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |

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
| this | CEventLeaderExitedCarAsDriver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a3ac | — |
| stmt_0 | StmtNode | return | 0x55a3b0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a3b0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a3b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x55a3b0 | (register, 0x4000, 4) = copy((const, 0x2f, 4)) | (register, 0x4000, 4) | (const, 0x2f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3ac\n0x55a3b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a3ac | 0x55a3b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3ac\n0x55a3b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a3ac | 0x55a3b3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderExitedCarAsDriver * |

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
| `0x8753a8` | — | — | INDIRECTION | No | Yes |
| `0x8c21c0` | — | — | DATA | No | Yes |
| `0x92eae0` | — | — | DATA | No | Yes |

## Class Context: `CEventLeaderExitedCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderExitedCarAsDriver {
        CEventEditableResponse super_CEventEditableResponse
        virtual TakesPriorityOver()
        virtual AffectsPedGroup()
        virtual GetEventPriority()
        virtual ~CEventLeaderExitedCarAsDriver()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eab8`
