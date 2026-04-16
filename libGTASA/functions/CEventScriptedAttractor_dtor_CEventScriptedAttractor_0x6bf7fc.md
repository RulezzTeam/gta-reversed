# Function: `~CEventScriptedAttractor`

> **Qualified Name:** `CEventScriptedAttractor::~CEventScriptedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf7fc` |
| **Signature** | `void ~CEventScriptedAttractor(CEventScriptedAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScriptedAttractor` |
| **Class** | `CEventScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6bf7fc` .. `0x6bf81f` |

## Function Metadata

**Comment:**

Events.h:1387
DWARF DIE: debc14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventScriptedAttractor(CEventScriptedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf7fc
 * Qualified namespace: CEventScriptedAttractor
 * Class / struct (namespace): CEventScriptedAttractor
 * Signature: void ~CEventScriptedAttractor(CEventScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventAttractor @ 0x31b500 | CEventAttractor
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventScriptedAttractor * | CEventScriptedAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1387
   DWARF DIE: debc14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventScriptedAttractor(CEventScriptedAttractor * this) */

void __thiscall CEventScriptedAttractor::~CEventScriptedAttractor(CEventScriptedAttractor *this)

{
  CEventAttractor::~CEventAttractor(&this->super_CEventAttractor);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf80c` | **CALL** | `` | `(ram, 0x31b500, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6bf80c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bf81c` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bf81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventScriptedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf7fc | — |
| stmt_0 | StmtNode | call | 0x6bf80c | 0 |
| expr_1 | ExprNode | None (ram, 0x31b500, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf80c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6bf81c | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6bf81c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf80c | (ram, 0x31b500, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31b500, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6bf80c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6bf81c | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bf81c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf7fc\n0x6bf81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf7fc | 0x6bf81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf7fc\n0x6bf81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf7fc | 0x6bf81f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b500, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventScriptedAttractor["~CEventScriptedAttractor"]
    _CEventAttractor_callee["~CEventAttractor"]
    _CEventScriptedAttractor -->|"call"| _CEventAttractor_callee
    operator_delete_callee["operator_delete"]
    _CEventScriptedAttractor -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventAttractor` | `CEventAttractor` | `0x31b500` | `0x6bf80c` | No | Yes | ~CEventAttractor |
| `operator_delete` | `CEvent` | `0x327470` | `0x6bf81c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de50` | — | — | INDIRECTION | No | Yes |
| `0x8e6fd8` | — | — | DATA | No | Yes |
| `0x932ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptedAttractor::~CEventScriptedAttractor | CEventScriptedAttractor | WRITE | Yes | Yes |

## Class Context: `CEventScriptedAttractor`

```mermaid
classDiagram
    class CEventScriptedAttractor {
        CEventAttractor super_CEventAttractor
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventScriptedAttractor()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
        virtual ~CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932ed0`
