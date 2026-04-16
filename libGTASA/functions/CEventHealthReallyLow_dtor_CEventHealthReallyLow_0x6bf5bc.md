# Function: `~CEventHealthReallyLow`

> **Qualified Name:** `CEventHealthReallyLow::~CEventHealthReallyLow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf5bc` |
| **Signature** | `void ~CEventHealthReallyLow(CEventHealthReallyLow * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHealthReallyLow` |
| **Class** | `CEventHealthReallyLow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6bf5bc` .. `0x6bf5df` |

## Function Metadata

**Comment:**

Events.h:1875
DWARF DIE: deb6ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventHealthReallyLow(CEventHealthReallyLow * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf5bc
 * Qualified namespace: CEventHealthReallyLow
 * Class / struct (namespace): CEventHealthReallyLow
 * Signature: void ~CEventHealthReallyLow(CEventHealthReallyLow * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventHealthReallyLow * | CEventHealthReallyLow
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1875
   DWARF DIE: deb6ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventHealthReallyLow(CEventHealthReallyLow * this) */

void __thiscall CEventHealthReallyLow::~CEventHealthReallyLow(CEventHealthReallyLow *this)

{
  CEvent::~CEvent((CEvent *)this);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf5cc` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6bf5cc` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6bf5dc` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bf5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventHealthReallyLow * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf5bc | — |
| stmt_0 | StmtNode | call | 0x6bf5cc | 0 |
| expr_1 | ExprNode | None (ram, 0x31d840, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf5cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6bf5dc | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6bf5dc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf5cc | (ram, 0x31d840, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31d840, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6bf5cc | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6bf5dc | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bf5dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf5bc\n0x6bf5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf5bc | 0x6bf5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf5bc\n0x6bf5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf5bc | 0x6bf5df | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHealthReallyLow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d840, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventHealthReallyLow["~CEventHealthReallyLow"]
    _CEvent_callee["~CEvent"]
    _CEventHealthReallyLow -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventHealthReallyLow -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x31d840` | `0x6bf5cc` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x6bf5dc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dda8` | — | — | INDIRECTION | No | Yes |
| `0x8e6d90` | — | — | DATA | No | Yes |
| `0x932bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHealthReallyLow::~CEventHealthReallyLow | CEventHealthReallyLow | WRITE | Yes | Yes |

## Class Context: `CEventHealthReallyLow`

```mermaid
classDiagram
    class CEventHealthReallyLow {
        CEventEditableResponse super_CEventEditableResponse
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventHealthReallyLow()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932bc0`
