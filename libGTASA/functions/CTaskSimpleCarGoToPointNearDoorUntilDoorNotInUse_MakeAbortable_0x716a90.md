# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716a90` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716a90` .. `0x716a97` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:611
DWARF DIE: f315c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716a90
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: bool MakeAbortable(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:611
   DWARF DIE: f315c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *
   this, CPed * pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::MakeAbortable
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this,CPed *pPed,int iPriority,
          CEvent *pEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716a94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x716a94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716a90 | — |
| stmt_0 | StmtNode | return | 0x716a94 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x716a94 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716a94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x716a94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716a90\n0x716a94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716a90 | 0x716a94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716a90\n0x716a97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716a90 | 0x716a97 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |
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
| `0x881608` | — | — | INDIRECTION | No | Yes |
| `0x8f5390` | — | — | DATA | No | Yes |
| `0x9370e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

```mermaid
classDiagram
    class CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse {
        CTaskSimple super_CTaskSimple
        CTaskSimpleGoToPoint * m_pTaskGoToPoint
        CTaskSimpleCarWaitForDoorNotToBeInUse * m_pTaskWaitForDoor
        CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual Clone()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937098`
