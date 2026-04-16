# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexWaitForPed::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752dfc` |
| **Signature** | `int GetTaskType(CTaskComplexWaitForPed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWaitForPed` |
| **Class** | `CTaskComplexWaitForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x752dfc` .. `0x752e03` |

## Function Metadata

**Comment:**

TaskPartner.h:453
DWARF DIE: 101cf39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexWaitForPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752dfc
 * Qualified namespace: CTaskComplexWaitForPed
 * Class / struct (namespace): CTaskComplexWaitForPed
 * Signature: int GetTaskType(CTaskComplexWaitForPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWaitForPed * | CTaskComplexWaitForPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:453
   DWARF DIE: 101cf39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexWaitForPed * this) */

int __thiscall CTaskComplexWaitForPed::GetTaskType(CTaskComplexWaitForPed *this)

{
  return 0x4bd;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752e00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x752e00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4bd, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWaitForPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752dfc | — |
| stmt_0 | StmtNode | return | 0x752e00 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x752e00 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4bd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752e00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x752e00 | (register, 0x4000, 4) = copy((const, 0x4bd, 4)) | (register, 0x4000, 4) | (const, 0x4bd, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752dfc\n0x752e00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752dfc | 0x752e00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752dfc\n0x752e03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752dfc | 0x752e03 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForPed * |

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
| `0x883bb0` | — | — | INDIRECTION | No | Yes |
| `0x8fefa0` | — | — | DATA | No | Yes |
| `0x93abe8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWaitForPed`

```mermaid
classDiagram
    class CTaskComplexWaitForPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        float m_targetDist
        int32 m_timeout
        bool8 m_lookAtPed
        CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93abb0`
