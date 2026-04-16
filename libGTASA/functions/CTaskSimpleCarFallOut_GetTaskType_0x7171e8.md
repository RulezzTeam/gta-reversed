# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleCarFallOut::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7171e8` |
| **Signature** | `int GetTaskType(CTaskSimpleCarFallOut * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleCarFallOut` |
| **Class** | `CTaskSimpleCarFallOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7171e8` .. `0x7171ef` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1474
DWARF DIE: f32052
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleCarFallOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7171e8
 * Qualified namespace: CTaskSimpleCarFallOut
 * Class / struct (namespace): CTaskSimpleCarFallOut
 * Signature: int GetTaskType(CTaskSimpleCarFallOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarFallOut * | CTaskSimpleCarFallOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1474
   DWARF DIE: f32052
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleCarFallOut * this) */

int __thiscall CTaskSimpleCarFallOut::GetTaskType(CTaskSimpleCarFallOut *this)

{
  return 0x342;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7171ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7171ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x342, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleCarFallOut * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7171e8 | — |
| stmt_0 | StmtNode | return | 0x7171ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7171ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x342, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7171ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7171ec | (register, 0x4000, 4) = copy((const, 0x342, 4)) | (register, 0x4000, 4) | (const, 0x342, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7171e8\n0x7171ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7171e8 | 0x7171ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7171e8\n0x7171ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7171e8 | 0x7171ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarFallOut * |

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
| `0x881700` | — | — | INDIRECTION | No | Yes |
| `0x8f5730` | — | — | DATA | No | Yes |
| `0x937638` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarFallOut`

```mermaid
classDiagram
    class CTaskSimpleCarFallOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual ~CTaskSimpleCarFallOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937600`
