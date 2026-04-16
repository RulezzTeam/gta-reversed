# Function: `GetEventPriority`

> **Qualified Name:** `CEventLeaderQuitEnteringCarAsDriver::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709868` |
| **Signature** | `int GetEventPriority(CEventLeaderQuitEnteringCarAsDriver * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Class** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x709868` .. `0x70986f` |

## Function Metadata

**Comment:**

Events.h:3543
DWARF DIE: ef8f2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventLeaderQuitEnteringCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709868
 * Qualified namespace: CEventLeaderQuitEnteringCarAsDriver
 * Class / struct (namespace): CEventLeaderQuitEnteringCarAsDriver
 * Signature: int GetEventPriority(CEventLeaderQuitEnteringCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventLeaderQuitEnteringCarAsDriver * | CEventLeaderQuitEnteringCarAsDriver
 */

/* Events.h:3543
   DWARF DIE: ef8f2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventLeaderQuitEnteringCarAsDriver * this) */

int __thiscall
CEventLeaderQuitEnteringCarAsDriver::GetEventPriority(CEventLeaderQuitEnteringCarAsDriver *this)

{
  return 0x30;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70986c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70986c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |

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
| this | CEventLeaderQuitEnteringCarAsDriver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709868 | — |
| stmt_0 | StmtNode | return | 0x70986c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70986c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x30, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70986c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70986c | (register, 0x4000, 4) = copy((const, 0x30, 4)) | (register, 0x4000, 4) | (const, 0x30, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709868\n0x70986c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709868 | 0x70986c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709868\n0x70986f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709868 | 0x70986f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderQuitEnteringCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b80` | — | — | INDIRECTION | No | Yes |
| `0x8f0fd8` | — | — | DATA | No | Yes |
| `0x708868` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x936ba0` | — | — | DATA | No | Yes |

## Class Context: `CEventLeaderQuitEnteringCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderQuitEnteringCarAsDriver {
        CEvent super_CEvent
        virtual AffectsPedGroup()
        virtual TakesPriorityOver()
        virtual GetEventPriority()
        virtual ~CEventLeaderQuitEnteringCarAsDriver()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936b78`
