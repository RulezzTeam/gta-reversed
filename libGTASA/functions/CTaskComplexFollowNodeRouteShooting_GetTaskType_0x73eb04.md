# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexFollowNodeRouteShooting::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73eb04` |
| **Signature** | `int GetTaskType(CTaskComplexFollowNodeRouteShooting * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowNodeRouteShooting` |
| **Class** | `CTaskComplexFollowNodeRouteShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73eb04` .. `0x73eb0b` |

## Function Metadata

**Comment:**

TaskGoTo.h:2016
DWARF DIE: fcfa9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexFollowNodeRouteShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73eb04
 * Qualified namespace: CTaskComplexFollowNodeRouteShooting
 * Class / struct (namespace): CTaskComplexFollowNodeRouteShooting
 * Signature: int GetTaskType(CTaskComplexFollowNodeRouteShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFollowNodeRouteShooting * | CTaskComplexFollowNodeRouteShooting
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:2016
   DWARF DIE: fcfa9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexFollowNodeRouteShooting * this) */

int __thiscall
CTaskComplexFollowNodeRouteShooting::GetTaskType(CTaskComplexFollowNodeRouteShooting *this)

{
  return 0x3a9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73eb08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73eb08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3a9, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexFollowNodeRouteShooting * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73eb04 | — |
| stmt_0 | StmtNode | return | 0x73eb08 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73eb08 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3a9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73eb08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73eb08 | (register, 0x4000, 4) = copy((const, 0x3a9, 4)) | (register, 0x4000, 4) | (const, 0x3a9, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73eb04\n0x73eb08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73eb04 | 0x73eb08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73eb04\n0x73eb0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73eb04 | 0x73eb0b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRouteShooting * |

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
| `0x882f60` | — | — | INDIRECTION | No | Yes |
| `0x8fbb88` | — | — | DATA | No | Yes |
| `0x939b58` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRouteShooting`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRouteShooting {
        CTaskComplexFollowNodeRoute super_CTaskComplexFollowNodeRoute
        CPed * m_pTargetPed
        CTaskTimer m_gunTimer
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexFollowNodeRouteShooting()
        virtual ~CTaskComplexFollowNodeRouteShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b20`
