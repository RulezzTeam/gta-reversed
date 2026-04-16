# Function: `AffectsPed`

> **Qualified Name:** `CEventPassObject::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7310c8` |
| **Signature** | `bool AffectsPed(CEventPassObject * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPassObject` |
| **Class** | `CEventPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7310c8` .. `0x7310cf` |

## Function Metadata

**Comment:**

Events.h:2447
DWARF DIE: fa0bad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventPassObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7310c8
 * Qualified namespace: CEventPassObject
 * Class / struct (namespace): CEventPassObject
 * Signature: bool AffectsPed(CEventPassObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPassObject * | CEventPassObject
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2447
   DWARF DIE: fa0bad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventPassObject * this, CPed * pPed) */

bool __thiscall CEventPassObject::AffectsPed(CEventPassObject *this,CPed *pPed)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7310cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x7310cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPassObject * | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7310c8 | — |
| stmt_0 | StmtNode | return | 0x7310cc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7310cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7310cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x7310cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7310c8\n0x7310cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7310c8 | 0x7310cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7310c8\n0x7310cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7310c8 | 0x7310cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPassObject * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882730` | — | — | INDIRECTION | No | Yes |
| `0x8f9988` | — | — | DATA | No | Yes |
| `0x938eb0` | — | — | DATA | No | Yes |

## Class Context: `CEventPassObject`

```mermaid
classDiagram
    class CEventPassObject {
        CEvent super_CEvent
        CPed * m_pPed
        bool8 m_isPasser
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventPassObject()
        virtual ~CEventPassObject()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938e70`
