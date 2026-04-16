# Function: `~CEventLeaderExitedCarAsDriver`

> **Qualified Name:** `CEventLeaderExitedCarAsDriver::~CEventLeaderExitedCarAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a3b4` |
| **Signature** | `void ~CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventLeaderExitedCarAsDriver` |
| **Class** | `CEventLeaderExitedCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55a3b4` .. `0x55a3d7` |

## Function Metadata

**Comment:**

Events.h:1997
DWARF DIE: 7ee915
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a3b4
 * Qualified namespace: CEventLeaderExitedCarAsDriver
 * Class / struct (namespace): CEventLeaderExitedCarAsDriver
 * Signature: void ~CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventLeaderExitedCarAsDriver * | CEventLeaderExitedCarAsDriver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1997
   DWARF DIE: 7ee915
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver *
   this) */

void __thiscall
CEventLeaderExitedCarAsDriver::~CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver *this)

{
  CEvent::~CEvent((CEvent *)this);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a3c4` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x55a3c4` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x55a3d4` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x55a3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeaderExitedCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a3b4 | — |
| stmt_0 | StmtNode | call | 0x55a3c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d840, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a3c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55a3d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55a3d4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a3c4 | (ram, 0x31d840, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31d840, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x55a3c4 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x55a3d4 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x55a3d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3b4\n0x55a3d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a3b4 | 0x55a3d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3b4\n0x55a3d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a3b4 | 0x55a3d7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderExitedCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d840, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventLeaderExitedCarAsDriver["~CEventLeaderExitedCarAsDriver"]
    _CEvent_callee["~CEvent"]
    _CEventLeaderExitedCarAsDriver -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventLeaderExitedCarAsDriver -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x31d840` | `0x55a3c4` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x55a3d4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8753b0` | — | — | INDIRECTION | No | Yes |
| `0x8c2e40` | — | — | DATA | No | Yes |
| `0x92ead0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventLeaderExitedCarAsDriver::~CEventLeaderExitedCarAsDriver | CEventLeaderExitedCarAsDriver | WRITE | Yes | Yes |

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
