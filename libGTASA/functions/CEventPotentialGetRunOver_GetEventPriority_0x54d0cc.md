# Function: `GetEventPriority`

> **Qualified Name:** `CEventPotentialGetRunOver::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d0cc` |
| **Signature** | `int GetEventPriority(CEventPotentialGetRunOver * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54d0cc` .. `0x54d0d3` |

## Function Metadata

**Comment:**

Events.h:3554
DWARF DIE: 7c2f48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventPotentialGetRunOver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d0cc
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: int GetEventPriority(CEventPotentialGetRunOver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3554
   DWARF DIE: 7c2f48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventPotentialGetRunOver * this) */

int __thiscall CEventPotentialGetRunOver::GetEventPriority(CEventPotentialGetRunOver *this)

{
  return 0x33;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d0d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54d0d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialGetRunOver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d0cc | — |
| stmt_0 | StmtNode | return | 0x54d0d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d0d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x33, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d0d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54d0d0 | (register, 0x4000, 4) = copy((const, 0x33, 4)) | (register, 0x4000, 4) | (const, 0x33, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d0cc\n0x54d0d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d0cc | 0x54d0d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d0cc\n0x54d0d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d0cc | 0x54d0d3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialGetRunOver * |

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
| `0x874c10` | — | — | INDIRECTION | No | Yes |
| `0x8c1248` | — | — | DATA | No | Yes |
| `0x92d308` | — | — | DATA | No | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
