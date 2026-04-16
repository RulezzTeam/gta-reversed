# Function: `~CEventAcquaintancePedDislike`

> **Qualified Name:** `CEventAcquaintancePedDislike::~CEventAcquaintancePedDislike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf400` |
| **Signature** | `void ~CEventAcquaintancePedDislike(CEventAcquaintancePedDislike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAcquaintancePedDislike` |
| **Class** | `CEventAcquaintancePedDislike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6bf400` .. `0x6bf423` |

## Function Metadata

**Comment:**

Events.h:1521
DWARF DIE: deb303
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventAcquaintancePedDislike(CEventAcquaintancePedDislike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf400
 * Qualified namespace: CEventAcquaintancePedDislike
 * Class / struct (namespace): CEventAcquaintancePedDislike
 * Signature: void ~CEventAcquaintancePedDislike(CEventAcquaintancePedDislike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventAcquaintancePedDislike * | CEventAcquaintancePedDislike
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1521
   DWARF DIE: deb303
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventAcquaintancePedDislike(CEventAcquaintancePedDislike * this)
    */

void __thiscall
CEventAcquaintancePedDislike::~CEventAcquaintancePedDislike(CEventAcquaintancePedDislike *this)

{
  CEventAcquaintancePed::~CEventAcquaintancePed(&this->super_CEventAcquaintancePed);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf410` | **CALL** | `` | `(ram, 0x31af10, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6bf410` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bf420` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bf420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventAcquaintancePedDislike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf400 | — |
| stmt_0 | StmtNode | call | 0x6bf410 | 0 |
| expr_1 | ExprNode | None (ram, 0x31af10, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf410 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6bf420 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6bf420 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf410 | (ram, 0x31af10, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31af10, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6bf410 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6bf420 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bf420 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf400\n0x6bf420"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf400 | 0x6bf420 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf400\n0x6bf423"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf400 | 0x6bf423 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedDislike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af10, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventAcquaintancePedDislike["~CEventAcquaintancePedDislike"]
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    _CEventAcquaintancePedDislike -->|"call"| _CEventAcquaintancePed_callee
    operator_delete_callee["operator_delete"]
    _CEventAcquaintancePedDislike -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x6bf410` | No | Yes | ~CEventAcquaintancePed |
| `operator_delete` | `CEvent` | `0x327470` | `0x6bf420` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dd50` | — | — | INDIRECTION | No | Yes |
| `0x8e6c50` | — | — | DATA | No | Yes |
| `0x9329f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventAcquaintancePedDislike::~CEventAcquaintancePedDislike | CEventAcquaintancePedDislike | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePedDislike`

```mermaid
classDiagram
    class CEventAcquaintancePedDislike {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedDislike()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9329e0`
