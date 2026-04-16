# Function: `GetEventPriority`

> **Qualified Name:** `CEventVehicleThreat::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54de94` |
| **Signature** | `int GetEventPriority(CEventVehicleThreat * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventVehicleThreat` |
| **Class** | `CEventVehicleThreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54de94` .. `0x54de9b` |

## Function Metadata

**Comment:**

Events.h:3578
DWARF DIE: 7c4ba8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventVehicleThreat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54de94
 * Qualified namespace: CEventVehicleThreat
 * Class / struct (namespace): CEventVehicleThreat
 * Signature: int GetEventPriority(CEventVehicleThreat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleThreat * | CEventVehicleThreat
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3578
   DWARF DIE: 7c4ba8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventVehicleThreat * this) */

int __thiscall CEventVehicleThreat::GetEventPriority(CEventVehicleThreat *this)

{
  return 0x13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54de98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54de98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |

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
| this | CEventVehicleThreat * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54de94 | — |
| stmt_0 | StmtNode | return | 0x54de98 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54de98 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x13, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54de98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54de98 | (register, 0x4000, 4) = copy((const, 0x13, 4)) | (register, 0x4000, 4) | (const, 0x13, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54de94\n0x54de98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54de94 | 0x54de98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54de94\n0x54de9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54de94 | 0x54de9b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleThreat * |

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
| `0x874e20` | — | — | INDIRECTION | No | Yes |
| `0x8c18f0` | — | — | DATA | No | Yes |
| `0x92dc30` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleThreat`

```mermaid
classDiagram
    class CEventVehicleThreat {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventVehicleThreat()
        virtual ~CEventVehicleThreat()
        virtual ~CEventVehicleThreat()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dc08`
