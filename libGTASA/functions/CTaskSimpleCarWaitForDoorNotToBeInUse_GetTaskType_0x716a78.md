# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716a78` |
| **Signature** | `int GetTaskType(CTaskSimpleCarWaitForDoorNotToBeInUse * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716a78` .. `0x716a7f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:571
DWARF DIE: f3152b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarWaitForDoorNotToBeInUse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716a78
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: int GetTaskType(CTaskSimpleCarWaitForDoorNotToBeInUse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:571
   DWARF DIE: f3152b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarWaitForDoorNotToBeInUse * this) */

int __thiscall
CTaskSimpleCarWaitForDoorNotToBeInUse::GetTaskType(CTaskSimpleCarWaitForDoorNotToBeInUse *this)

{
  return 0x32a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x716a7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x32a, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716a78 | — |
| stmt_0 | StmtNode | return | 0x716a7c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x716a7c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x32a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x716a7c | (register, 0x4000, 4) = copy((const, 0x32a, 4)) | (register, 0x4000, 4) | (const, 0x32a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716a78\n0x716a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716a78 | 0x716a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716a78\n0x716a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716a78 | 0x716a7f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitForDoorNotToBeInUse * |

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
| `0x8815f0` | — | — | INDIRECTION | No | Yes |
| `0x8f5348` | — | — | DATA | No | Yes |
| `0x937068` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
