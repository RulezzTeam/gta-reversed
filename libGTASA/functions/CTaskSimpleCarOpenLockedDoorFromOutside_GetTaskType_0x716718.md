# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarOpenLockedDoorFromOutside::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716718` |
| **Signature** | `int GetTaskType(CTaskSimpleCarOpenLockedDoorFromOutside * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x716718` .. `0x71671f` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:245
DWARF DIE: f3105e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarOpenLockedDoorFromOutside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716718
 * Qualified namespace: CTaskSimpleCarOpenLockedDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenLockedDoorFromOutside
 * Signature: int GetTaskType(CTaskSimpleCarOpenLockedDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarOpenLockedDoorFromOutside * | CTaskSimpleCarOpenLockedDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:245
   DWARF DIE: f3105e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarOpenLockedDoorFromOutside * this) */

int __thiscall
CTaskSimpleCarOpenLockedDoorFromOutside::GetTaskType(CTaskSimpleCarOpenLockedDoorFromOutside *this)

{
  return 0x323;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71671c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x71671c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x323, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCarOpenLockedDoorFromOutside * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716718 | — |
| stmt_0 | StmtNode | return | 0x71671c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x71671c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x323, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71671c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x71671c | (register, 0x4000, 4) = copy((const, 0x323, 4)) | (register, 0x4000, 4) | (const, 0x323, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716718\n0x71671c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716718 | 0x71671c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x716718\n0x71671f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716718 | 0x71671f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarOpenLockedDoorFromOutsi... |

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
| `0x881580` | — | — | INDIRECTION | No | Yes |
| `0x8f5190` | — | — | DATA | No | Yes |
| `0x936d90` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarOpenLockedDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenLockedDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenLockedDoorFromOutside()
        CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936d58`
