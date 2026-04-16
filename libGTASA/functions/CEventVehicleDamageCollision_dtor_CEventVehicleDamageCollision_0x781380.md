# Function: `~CEventVehicleDamageCollision`

> **Qualified Name:** `CEventVehicleDamageCollision::~CEventVehicleDamageCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781380` |
| **Signature** | `void ~CEventVehicleDamageCollision(CEventVehicleDamageCollision * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleDamageCollision` |
| **Class** | `CEventVehicleDamageCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x781380` .. `0x7813a3` |

## Function Metadata

**Comment:**

Events.h:2776
DWARF DIE: 10dd83a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventVehicleDamageCollision(CEventVehicleDamageCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781380
 * Qualified namespace: CEventVehicleDamageCollision
 * Class / struct (namespace): CEventVehicleDamageCollision
 * Signature: void ~CEventVehicleDamageCollision(CEventVehicleDamageCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventVehicleDamage @ 0x3297a0 | CEventVehicleDamage
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventVehicleDamageCollision * | CEventVehicleDamageCollision
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2776
   DWARF DIE: 10dd83a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventVehicleDamageCollision(CEventVehicleDamageCollision * this)
    */

void __thiscall
CEventVehicleDamageCollision::~CEventVehicleDamageCollision(CEventVehicleDamageCollision *this)

{
  CEventVehicleDamage::~CEventVehicleDamage(&this->super_CEventVehicleDamage);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781390` | **CALL** | `` | `(ram, 0x3297a0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x781390` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7813a0` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7813a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventVehicleDamageCollision * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781380 | — |
| stmt_0 | StmtNode | call | 0x781390 | 0 |
| expr_1 | ExprNode | None (ram, 0x3297a0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x781390 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7813a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7813a0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781390 | (ram, 0x3297a0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x3297a0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x781390 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7813a0 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7813a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781380\n0x7813a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781380 | 0x7813a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x781380\n0x7813a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781380 | 0x7813a3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamageCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3297a0, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventVehicleDamageCollision["~CEventVehicleDamageCollision"]
    _CEventVehicleDamage_callee["~CEventVehicleDamage"]
    _CEventVehicleDamageCollision -->|"call"| _CEventVehicleDamage_callee
    operator_delete_callee["operator_delete"]
    _CEventVehicleDamageCollision -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventVehicleDamage` | `CEventVehicleDamage` | `0x3297a0` | `0x781390` | No | Yes | ~CEventVehicleDamage |
| `operator_delete` | `CEvent` | `0x327470` | `0x7813a0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c08` | — | — | INDIRECTION | No | Yes |
| `0x903718` | — | — | DATA | No | Yes |
| `0x93bda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleDamageCollision::~CEventVehicleDamageCollision | CEventVehicleDamageCollision | WRITE | Yes | Yes |

## Class Context: `CEventVehicleDamageCollision`

```mermaid
classDiagram
    class CEventVehicleDamageCollision {
        CEventVehicleDamage super_CEventVehicleDamage
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventVehicleDamageCollision()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bd90`
