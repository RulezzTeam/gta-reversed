# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventLeaderQuitEnteringCarAsDriver::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a2a4` |
| **Signature** | `bool TakesPriorityOver(CEventLeaderQuitEnteringCarAsDriver * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Class** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54a2a4` .. `0x54a2ab` |

## Function Metadata

**Comment:**

Events.cpp:6117
DWARF DIE: 7bc644
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool TakesPriorityOver(CEventLeaderQuitEnteringCarAsDriver * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a2a4
 * Qualified namespace: CEventLeaderQuitEnteringCarAsDriver
 * Class / struct (namespace): CEventLeaderQuitEnteringCarAsDriver
 * Signature: bool TakesPriorityOver(CEventLeaderQuitEnteringCarAsDriver * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CEventLeaderQuitEnteringCarAsDriver * | CEventLeaderQuitEnteringCarAsDriver
 */

/* Events.cpp:6117
   DWARF DIE: 7bc644
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool TakesPriorityOver(CEventLeaderQuitEnteringCarAsDriver * this,
   CEvent * otherEvent) */

bool __thiscall
CEventLeaderQuitEnteringCarAsDriver::TakesPriorityOver
          (CEventLeaderQuitEnteringCarAsDriver *this,CEvent *otherEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a2a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54a2a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| otherEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherEvent | CEvent * | 1 |
| this | CEventLeaderQuitEnteringCarAsDriver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a2a4 | — |
| stmt_0 | StmtNode | return | 0x54a2a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a2a8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a2a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54a2a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54a2a4\n0x54a2a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a2a4 | 0x54a2a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54a2a4\n0x54a2ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a2a4 | 0x54a2ab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherEvent | CEvent * |
| parameter | this | CEventLeaderQuitEnteringCarAsDriver * |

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
| `0x874738` | — | — | INDIRECTION | No | Yes |
| `0x8c01f8` | — | — | DATA | No | Yes |
| `0x936be8` | — | — | DATA | No | Yes |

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
