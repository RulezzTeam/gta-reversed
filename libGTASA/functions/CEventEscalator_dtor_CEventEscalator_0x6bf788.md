# Function: `~CEventEscalator`

> **Qualified Name:** `CEventEscalator::~CEventEscalator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf788` |
| **Signature** | `void ~CEventEscalator(CEventEscalator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventEscalator` |
| **Class** | `CEventEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6bf788` .. `0x6bf7ab` |

## Function Metadata

**Comment:**

Events.h:3356
DWARF DIE: debb63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventEscalator(CEventEscalator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf788
 * Qualified namespace: CEventEscalator
 * Class / struct (namespace): CEventEscalator
 * Signature: void ~CEventEscalator(CEventEscalator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventEscalator * | CEventEscalator
 */

/* Events.h:3356
   DWARF DIE: debb63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventEscalator(CEventEscalator * this) */

void __thiscall CEventEscalator::~CEventEscalator(CEventEscalator *this)

{
  CEvent::~CEvent(&this->super_CEvent);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf798` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6bf798` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bf7a8` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bf7a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventEscalator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf788 | — |
| stmt_0 | StmtNode | call | 0x6bf798 | 0 |
| expr_1 | ExprNode | None (ram, 0x320800, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf798 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6bf7a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6bf7a8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf798 | (ram, 0x320800, 8)((unique, 0x10000012, 8)) |  | (ram, 0x320800, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6bf798 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6bf7a8 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bf7a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf788\n0x6bf7a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf788 | 0x6bf7a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf788\n0x6bf7ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf788 | 0x6bf7ab | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEscalator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320800, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventEscalator["~CEventEscalator"]
    _CEvent_callee["~CEvent"]
    _CEventEscalator -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventEscalator -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x320800` | `0x6bf798` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x6bf7a8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de30` | — | — | INDIRECTION | No | Yes |
| `0x8e6f68` | — | — | DATA | No | Yes |
| `0x932e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventEscalator::~CEventEscalator | CEventEscalator | WRITE | Yes | Yes |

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
