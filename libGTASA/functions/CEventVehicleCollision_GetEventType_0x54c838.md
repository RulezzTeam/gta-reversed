# Function: `GetEventType`

> **Qualified Name:** `CEventVehicleCollision::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c838` |
| **Signature** | `int GetEventType(CEventVehicleCollision * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c838` .. `0x54c83f` |

## Function Metadata

**Comment:**

Events.h:311
DWARF DIE: 7c1e20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventVehicleCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c838
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: int GetEventType(CEventVehicleCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */
/* Events.h:311
   DWARF DIE: 7c1e20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventVehicleCollision * this) */

int __thiscall CEventVehicleCollision::GetEventType(CEventVehicleCollision *this)

{
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54c83c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| this | CEventVehicleCollision * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c838 | — |
| stmt_0 | StmtNode | return | 0x54c83c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c83c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c83c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54c83c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c838\n0x54c83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c838 | 0x54c83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c838\n0x54c83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c838 | 0x54c83f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleCollision * |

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
| `0x874ac0` | — | — | INDIRECTION | No | Yes |
| `0x8c0e20` | — | — | DATA | No | Yes |
| `0x92cd90` | — | — | DATA | No | Yes |

## Class Context: `CEventVehicleCollision`

```mermaid
classDiagram
    class CEventVehicleCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        uint16 m_nForceReaction
        undefined ?
        undefined ?
        ~CEventVehicleCollision()
        CEventVehicleCollision()
        CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cd70`
