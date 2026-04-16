# Function: `~CEventAcquaintancePedHateBadlyLit`

> **Qualified Name:** `CEventAcquaintancePedHateBadlyLit::~CEventAcquaintancePedHateBadlyLit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf470` |
| **Signature** | `void ~CEventAcquaintancePedHateBadlyLit(CEventAcquaintancePedHateBadlyLit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventAcquaintancePedHateBadlyLit` |
| **Class** | `CEventAcquaintancePedHateBadlyLit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6bf470` .. `0x6bf493` |

## Function Metadata

**Comment:**

Events.h:1579
DWARF DIE: deb429
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventAcquaintancePedHateBadlyLit(CEventAcquaintancePedHateBadlyLit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf470
 * Qualified namespace: CEventAcquaintancePedHateBadlyLit
 * Class / struct (namespace): CEventAcquaintancePedHateBadlyLit
 * Signature: void ~CEventAcquaintancePedHateBadlyLit(CEventAcquaintancePedHateBadlyLit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventAcquaintancePedHateBadlyLit * | CEventAcquaintancePedHateBadlyLit
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1579
   DWARF DIE: deb429
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CEventAcquaintancePedHateBadlyLit(CEventAcquaintancePedHateBadlyLit * this) */

void __thiscall
CEventAcquaintancePedHateBadlyLit::~CEventAcquaintancePedHateBadlyLit
          (CEventAcquaintancePedHateBadlyLit *this)

{
  CEventAcquaintancePed::~CEventAcquaintancePed(&this->super_CEventAcquaintancePed);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf480` | **CALL** | `` | `(ram, 0x31af10, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6bf480` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bf490` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bf490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventAcquaintancePedHateBadlyLit * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf470 | — |
| stmt_0 | StmtNode | call | 0x6bf480 | 0 |
| expr_1 | ExprNode | None (ram, 0x31af10, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf480 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6bf490 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6bf490 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf480 | (ram, 0x31af10, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31af10, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6bf480 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6bf490 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bf490 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf470\n0x6bf490"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf470 | 0x6bf490 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf470\n0x6bf493"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf470 | 0x6bf493 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedHateBadlyLit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af10, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventAcquaintancePedHateBadlyLit["~CEventAcquaintancePedHateBadlyLit"]
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    _CEventAcquaintancePedHateBadlyLit -->|"call"| _CEventAcquaintancePed_callee
    operator_delete_callee["operator_delete"]
    _CEventAcquaintancePedHateBadlyLit -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x6bf480` | No | Yes | ~CEventAcquaintancePed |
| `operator_delete` | `CEvent` | `0x327470` | `0x6bf490` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dd68` | — | — | INDIRECTION | No | Yes |
| `0x8e6ca8` | — | — | DATA | No | Yes |
| `0x932a98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventAcquaintancePedHateBadlyLit::~CEventAcquaintancePedHateBadlyLit | CEventAcquaintancePedHateBadlyLit | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePedHateBadlyLit`

```mermaid
classDiagram
    class CEventAcquaintancePedHateBadlyLit {
        CEventAcquaintancePed super_CEventAcquaintancePed
        int m_iTimeSpotted
        CVector m_vTargetPosAtSpotTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedHateBadlyLit()
        virtual GetEventType()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932a80`
