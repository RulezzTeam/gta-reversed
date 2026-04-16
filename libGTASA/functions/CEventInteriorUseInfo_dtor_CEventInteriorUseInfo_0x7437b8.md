# Function: `~CEventInteriorUseInfo`

> **Qualified Name:** `CEventInteriorUseInfo::~CEventInteriorUseInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7437b8` |
| **Signature** | `void ~CEventInteriorUseInfo(CEventInteriorUseInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventInteriorUseInfo` |
| **Class** | `CEventInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7437b8` .. `0x7437db` |

## Function Metadata

**Comment:**

Events.h:2266
DWARF DIE: fe58e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventInteriorUseInfo(CEventInteriorUseInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7437b8
 * Qualified namespace: CEventInteriorUseInfo
 * Class / struct (namespace): CEventInteriorUseInfo
 * Signature: void ~CEventInteriorUseInfo(CEventInteriorUseInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventInteriorUseInfo * | CEventInteriorUseInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2266
   DWARF DIE: fe58e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventInteriorUseInfo(CEventInteriorUseInfo * this) */

void __thiscall CEventInteriorUseInfo::~CEventInteriorUseInfo(CEventInteriorUseInfo *this)

{
  CEvent::~CEvent(&this->super_CEvent);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7437c8` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x7437c8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7437d8` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7437d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventInteriorUseInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7437b8 | — |
| stmt_0 | StmtNode | call | 0x7437c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x320800, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7437c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7437d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7437d8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7437c8 | (ram, 0x320800, 8)((unique, 0x10000012, 8)) |  | (ram, 0x320800, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x7437c8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7437d8 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7437d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7437b8\n0x7437d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7437b8 | 0x7437d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7437b8\n0x7437db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7437b8 | 0x7437db | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInteriorUseInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320800, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventInteriorUseInfo["~CEventInteriorUseInfo"]
    _CEvent_callee["~CEvent"]
    _CEventInteriorUseInfo -->|"call"| _CEvent_callee
    operator_delete_callee["operator_delete"]
    _CEventInteriorUseInfo -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEvent` | `CEvent` | `0x320800` | `0x7437c8` | No | Yes | ~CEvent |
| `operator_delete` | `CEvent` | `0x327470` | `0x7437d8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883300` | — | — | INDIRECTION | No | Yes |
| `0x8fcad8` | — | — | DATA | No | Yes |
| `0x93a0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventInteriorUseInfo::~CEventInteriorUseInfo | CEventInteriorUseInfo | WRITE | Yes | Yes |

## Class Context: `CEventInteriorUseInfo`

```mermaid
classDiagram
    class CEventInteriorUseInfo {
        CEvent super_CEvent
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventInteriorUseInfo()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a0d0`
