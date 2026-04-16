# Function: `~CEventLeaderQuitEnteringCarAsDriver`

> **Qualified Name:** `CEventLeaderQuitEnteringCarAsDriver::~CEventLeaderQuitEnteringCarAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709c40` |
| **Signature** | `void ~CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Class** | `CEventLeaderQuitEnteringCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x709c40` .. `0x709c63` |

## Function Metadata

**Comment:**

Events.h:2026
DWARF DIE: f0aa50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709c40
 * Qualified namespace: CEventLeaderQuitEnteringCarAsDriver
 * Class / struct (namespace): CEventLeaderQuitEnteringCarAsDriver
 * Signature: void ~CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventLeaderQuitEnteringCarAsDriver * | CEventLeaderQuitEnteringCarAsDriver
 */

/* Events.h:2026
   DWARF DIE: f0aa50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver * this) */

void __thiscall
CEventLeaderQuitEnteringCarAsDriver::~CEventLeaderQuitEnteringCarAsDriver
          (CEventLeaderQuitEnteringCarAsDriver *this)

{
  CEvent::~CEvent(&this->super_CEvent);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709c50` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x709c50` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x709c60` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x709c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeaderQuitEnteringCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709c40 | — |
| stmt_0 | StmtNode | call | 0x709c50 | 0 |
| expr_1 | ExprNode | None (ram, 0x320800, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x709c50 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x709c60 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x709c60 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709c50 | (ram, 0x320800, 8)((unique, 0x10000012, 8)) |  | (ram, 0x320800, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x709c50 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x709c60 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x709c60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709c40\n0x709c60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709c40 | 0x709c60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x709c40\n0x709c63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709c40 | 0x709c63 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderQuitEnteringCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320800, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventLeaderQuitEnteringCarAsDriver["~CEventLeaderQuitEnteringCarAsDriver"]
    _CEvent_callee["~CEvent"]
    _CEventLeaderQuitEnteringCarAsDriver -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventLeaderQuitEnteringCarAsDriver -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x320800` | `0x709c50` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x709c60` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880bc8` | — | — | INDIRECTION | No | Yes |
| `0x8f2918` | — | — | DATA | No | Yes |
| `0x936b90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventLeaderQuitEnteringCarAsDriver::~CEventLeaderQuitEnteringCarAsDriver | CEventLeaderQuitEnteringCarAsDriver | WRITE | Yes | Yes |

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
