# Function: `GetEventType`

> **Qualified Name:** `CEventLeaderExitedCarAsDriver::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a3d8` |
| **Signature** | `int GetEventType(CEventLeaderExitedCarAsDriver * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventLeaderExitedCarAsDriver` |
| **Class** | `CEventLeaderExitedCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55a3d8` .. `0x55a3df` |

## Function Metadata

**Comment:**

Events.h:1999
DWARF DIE: 7ee93f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventLeaderExitedCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a3d8
 * Qualified namespace: CEventLeaderExitedCarAsDriver
 * Class / struct (namespace): CEventLeaderExitedCarAsDriver
 * Signature: int GetEventType(CEventLeaderExitedCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventLeaderExitedCarAsDriver * | CEventLeaderExitedCarAsDriver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1999
   DWARF DIE: 7ee93f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventLeaderExitedCarAsDriver * this) */

int __thiscall CEventLeaderExitedCarAsDriver::GetEventType(CEventLeaderExitedCarAsDriver *this)

{
  return 0x37;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a3dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x55a3dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x55a3d8 | — |
| stmt_0 | StmtNode | return | 0x55a3dc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a3dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x37, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a3dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x55a3dc | (register, 0x4000, 4) = copy((const, 0x37, 4)) | (register, 0x4000, 4) | (const, 0x37, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3d8\n0x55a3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a3d8 | 0x55a3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3d8\n0x55a3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a3d8 | 0x55a3df | 2 |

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
| `0x8753b8` | — | — | INDIRECTION | No | Yes |
| `0x8c2e60` | — | — | DATA | No | Yes |
| `0x92ead8` | — | — | DATA | No | Yes |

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
