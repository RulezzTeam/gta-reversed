# Function: `GetEventPriority`

> **Qualified Name:** `CEventPotentialWalkIntoVehicle::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d1d8` |
| **Signature** | `int GetEventPriority(CEventPotentialWalkIntoVehicle * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPotentialWalkIntoVehicle` |
| **Class** | `CEventPotentialWalkIntoVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54d1d8` .. `0x54d1df` |

## Function Metadata

**Comment:**

Events.h:3581
DWARF DIE: 7c3169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventPotentialWalkIntoVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d1d8
 * Qualified namespace: CEventPotentialWalkIntoVehicle
 * Class / struct (namespace): CEventPotentialWalkIntoVehicle
 * Signature: int GetEventPriority(CEventPotentialWalkIntoVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPotentialWalkIntoVehicle * | CEventPotentialWalkIntoVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3581
   DWARF DIE: 7c3169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventPotentialWalkIntoVehicle * this) */

int __thiscall
CEventPotentialWalkIntoVehicle::GetEventPriority(CEventPotentialWalkIntoVehicle *this)

{
  return 0x1d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d1dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54d1dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |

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
| this | CEventPotentialWalkIntoVehicle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d1d8 | — |
| stmt_0 | StmtNode | return | 0x54d1dc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d1dc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d1dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54d1dc | (register, 0x4000, 4) = copy((const, 0x1d, 4)) | (register, 0x4000, 4) | (const, 0x1d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d1d8\n0x54d1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d1d8 | 0x54d1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d1d8\n0x54d1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d1d8 | 0x54d1df | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoVehicle * |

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
| `0x874c40` | — | — | INDIRECTION | No | Yes |
| `0x8c12e0` | — | — | DATA | No | Yes |
| `0x92d3a8` | — | — | DATA | No | Yes |

## Class Context: `CEventPotentialWalkIntoVehicle`

```mermaid
classDiagram
    class CEventPotentialWalkIntoVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        int m_iMoveState
        ~CEventPotentialWalkIntoVehicle()
        CEventPotentialWalkIntoVehicle()
        CEventPotentialWalkIntoVehicle()
        virtual ~CEventPotentialWalkIntoVehicle()
        virtual ~CEventPotentialWalkIntoVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d380`
