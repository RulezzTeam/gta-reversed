# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventVehicleCollision::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542db4` |
| **Signature** | `bool TakesPriorityOver(CEventVehicleCollision * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x542db4` .. `0x542dbb` |

## Function Metadata

**Comment:**

Events.cpp:1070
DWARF DIE: 7af917
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool TakesPriorityOver(CEventVehicleCollision * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542db4
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: bool TakesPriorityOver(CEventVehicleCollision * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */
/* Events.cpp:1070
   DWARF DIE: 7af917
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool TakesPriorityOver(CEventVehicleCollision * this, CEvent *
   otherEvent) */

bool __thiscall
CEventVehicleCollision::TakesPriorityOver(CEventVehicleCollision *this,CEvent *otherEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542db8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x542db8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| otherEvent | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherEvent | CEvent * | 1 |
| this | CEventVehicleCollision * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542db4 | — |
| stmt_0 | StmtNode | return | 0x542db8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x542db8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542db8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x542db8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x542db4\n0x542db8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542db4 | 0x542db8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x542db4\n0x542dbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542db4 | 0x542dbb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherEvent | CEvent * |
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
| `0x874188` | — | — | INDIRECTION | No | Yes |
| `0x8becd0` | — | — | DATA | No | Yes |
| `0x92cde0` | — | — | DATA | No | Yes |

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
