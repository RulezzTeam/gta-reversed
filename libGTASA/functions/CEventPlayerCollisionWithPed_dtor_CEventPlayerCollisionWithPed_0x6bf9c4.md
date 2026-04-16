# Function: `~CEventPlayerCollisionWithPed`

> **Qualified Name:** `CEventPlayerCollisionWithPed::~CEventPlayerCollisionWithPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf9c4` |
| **Signature** | `void ~CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCollisionWithPed` |
| **Class** | `CEventPlayerCollisionWithPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6bf9c4` .. `0x6bf9e7` |

## Function Metadata

**Comment:**

Events.h:467
DWARF DIE: debd8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf9c4
 * Qualified namespace: CEventPlayerCollisionWithPed
 * Class / struct (namespace): CEventPlayerCollisionWithPed
 * Signature: void ~CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPedCollisionWithPed @ 0x326bd0 | CEventPedCollisionWithPed
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventPlayerCollisionWithPed * | CEventPlayerCollisionWithPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.h:467
   DWARF DIE: debd8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed * this)
    */

void __thiscall
CEventPlayerCollisionWithPed::~CEventPlayerCollisionWithPed(CEventPlayerCollisionWithPed *this)

{
  CEventPedCollisionWithPed::~CEventPedCollisionWithPed(&this->super_CEventPedCollisionWithPed);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf9d4` | **CALL** | `` | `(ram, 0x326bd0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6bf9d4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bf9e4` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bf9e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventPlayerCollisionWithPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf9c4 | — |
| stmt_0 | StmtNode | call | 0x6bf9d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x326bd0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf9d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6bf9e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6bf9e4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf9d4 | (ram, 0x326bd0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x326bd0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6bf9d4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6bf9e4 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bf9e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf9c4\n0x6bf9e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf9c4 | 0x6bf9e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf9c4\n0x6bf9e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf9c4 | 0x6bf9e7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCollisionWithPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326bd0, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPlayerCollisionWithPed["~CEventPlayerCollisionWithPed"]
    _CEventPedCollisionWithPed_callee["~CEventPedCollisionWithPed"]
    _CEventPlayerCollisionWithPed -->|"call"| _CEventPedCollisionWithPed_callee
    operator_delete_callee["operator_delete"]
    _CEventPlayerCollisionWithPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x326bd0` | `0x6bf9d4` | No | Yes | ~CEventPedCollisionWithPed |
| `operator_delete` | `CEvent` | `0x327470` | `0x6bf9e4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de70` | — | — | INDIRECTION | No | Yes |
| `0x8e7048` | — | — | DATA | No | Yes |
| `0x932fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPlayerCollisionWithPed::~CEventPlayerCollisionWithPed | CEventPlayerCollisionWithPed | WRITE | Yes | Yes |

## Class Context: `CEventPlayerCollisionWithPed`

```mermaid
classDiagram
    class CEventPlayerCollisionWithPed {
        CEventPedCollisionWithPed super_CEventPedCollisionWithPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventPlayerCollisionWithPed()
        virtual GetEventType()
        virtual Clone()
        virtual 0x0()
        virtual ~CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932f88`
