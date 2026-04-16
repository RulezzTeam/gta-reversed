# Function: `GetSourceEntity`

> **Qualified Name:** `CEventDraggedOutCar::GetSourceEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ccb0` |
| **Signature** | `CEntity * GetSourceEntity(CEventDraggedOutCar * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEventDraggedOutCar` |
| **Class** | `CEventDraggedOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54ccb0` .. `0x54ccb7` |

## Function Metadata

**Comment:**

Events.h:580
DWARF DIE: 7c26b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetSourceEntity(CEventDraggedOutCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ccb0
 * Qualified namespace: CEventDraggedOutCar
 * Class / struct (namespace): CEventDraggedOutCar
 * Signature: CEntity * GetSourceEntity(CEventDraggedOutCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDraggedOutCar * | CEventDraggedOutCar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:580
   DWARF DIE: 7c26b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetSourceEntity(CEventDraggedOutCar * this) */

CEntity * __thiscall CEventDraggedOutCar::GetSourceEntity(CEventDraggedOutCar *this)

{
  return (CEntity *)this->m_pDraggingPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ccb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54ccb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54ccb4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000008, 8)` | Return from current function |
| 3 | `0x54ccb4` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDraggedOutCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ccb0 | — |
| stmt_0 | StmtNode | load | 0x54ccb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ccb0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | return | 0x54ccb4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (unique, 0x10000008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54ccb4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ccb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54ccb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54ccb4 | return (unique, 0x10000008, 8) |  | (const, 0x0, 8), (unique, 0x10000008, 8) | inferred |
| 3 | 0x54ccb4 | (unique, 0x10000008, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ccb0\n0x54ccb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ccb0 | 0x54ccb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ccb0\n0x54ccb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ccb0 | 0x54ccb7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDraggedOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000008 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874b50` | — | — | INDIRECTION | No | Yes |
| `0x8c0ff0` | — | — | DATA | No | Yes |
| `0x92d038` | — | — | DATA | No | Yes |

## Class Context: `CEventDraggedOutCar`

```mermaid
classDiagram
    class CEventDraggedOutCar {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDraggingPed
        CVehicle * m_pVehicle
        bool m_bWasDriver
        CEventDraggedOutCar()
        ~CEventDraggedOutCar()
        CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cfd0`
