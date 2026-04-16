# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716a88` |
| **Signature** | `int GetTaskType(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716a88` .. `0x716a8f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:610
DWARF DIE: f315a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716a88
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: int GetTaskType(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:610
   DWARF DIE: f315a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *
   this) */

int __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::GetTaskType
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this)

{
  return 0x33c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x716a8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x33c, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716a88 | — |
| stmt_0 | StmtNode | return | 0x716a8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x716a8c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x33c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716a8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x716a8c | (register, 0x4000, 4) = copy((const, 0x33c, 4)) | (register, 0x4000, 4) | (const, 0x33c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716a88\n0x716a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716a88 | 0x716a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716a88\n0x716a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716a88 | 0x716a8f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |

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
| `0x881600` | — | — | INDIRECTION | No | Yes |
| `0x8f5378` | — | — | DATA | No | Yes |
| `0x9370d0` | — | — | DATA | No | Yes |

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
