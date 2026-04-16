# Function: `HasEditableResponse`

> **Qualified Name:** `CEventEditableResponse::HasEditableResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c11a8` |
| **Signature** | `bool HasEditableResponse(CEventEditableResponse * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c11a8` .. `0x4c11af` |

## Function Metadata

**Comment:**

events.h:233
DWARF DIE: 50471a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasEditableResponse(CEventEditableResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c11a8
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool HasEditableResponse(CEventEditableResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* events.h:233
   DWARF DIE: 50471a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasEditableResponse(CEventEditableResponse * this) */

bool __thiscall CEventEditableResponse::HasEditableResponse(CEventEditableResponse *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c11ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4c11ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| this | CEventEditableResponse * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c11a8 | — |
| stmt_0 | StmtNode | return | 0x4c11ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c11ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c11ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4c11ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11a8\n0x4c11ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c11a8 | 0x4c11ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11a8\n0x4c11af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c11a8 | 0x4c11af | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871658` | — | — | INDIRECTION | No | Yes |
| `0x8b3838` | — | — | DATA | No | Yes |
| `0x92b7b8` | — | — | DATA | No | Yes |
| `0x92bf10` | — | — | DATA | No | Yes |
| `0x92eb18` | — | — | DATA | No | Yes |
| `0x932278` | — | — | DATA | No | Yes |
| `0x9326e8` | — | — | DATA | No | Yes |
| `0x932f30` | — | — | DATA | No | Yes |
| `0x932a40` | — | — | DATA | No | Yes |
| `0x9329a0` | — | — | DATA | No | Yes |
| `0x932900` | — | — | DATA | No | Yes |
| `0x932ae0` | — | — | DATA | No | Yes |
| `0x932b80` | — | — | DATA | No | Yes |
| `0x932c20` | — | — | DATA | No | Yes |
| `0x932cc0` | — | — | DATA | No | Yes |
| `0x932d60` | — | — | DATA | No | Yes |
| `0x933360` | — | — | DATA | No | Yes |
| `0x9343b8` | — | — | DATA | No | Yes |
| `0x93bdf0` | — | — | DATA | No | Yes |
| `0x92cc90` | — | — | DATA | No | Yes |
| `0x92cd30` | — | — | DATA | No | Yes |
| `0x92d030` | — | — | DATA | No | Yes |
| `0x92d0d0` | — | — | DATA | No | Yes |
| `0x92d208` | — | — | DATA | No | Yes |
| `0x92d340` | — | — | DATA | No | Yes |
| `0x92d3e0` | — | — | DATA | No | Yes |
| `0x92d480` | — | — | DATA | No | Yes |
| `0x92d520` | — | — | DATA | No | Yes |
| `0x92d658` | — | — | DATA | No | Yes |
| `0x92d828` | — | — | DATA | No | Yes |
| `0x92da90` | — | — | DATA | No | Yes |
| `0x92dbc8` | — | — | DATA | No | Yes |
| `0x92dc68` | — | — | DATA | No | Yes |
| `0x92dda0` | — | — | DATA | No | Yes |
| `0x92e010` | — | — | DATA | No | Yes |
| `0x92e310` | — | — | DATA | No | Yes |
| `0x92e3b0` | — | — | DATA | No | Yes |
| `0x92e450` | — | — | DATA | No | Yes |
| `0x92e588` | — | — | DATA | No | Yes |
| `0x92e628` | — | — | DATA | No | Yes |
| `0x92e6c8` | — | — | DATA | No | Yes |
| `0x92e768` | — | — | DATA | No | Yes |
| `0x92e8a0` | — | — | DATA | No | Yes |
| `0x92e940` | — | — | DATA | No | Yes |
| `0x92e9e0` | — | — | DATA | No | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
