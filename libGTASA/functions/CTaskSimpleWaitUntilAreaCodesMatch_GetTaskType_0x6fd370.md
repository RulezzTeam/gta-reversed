# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleWaitUntilAreaCodesMatch::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd370` |
| **Signature** | `int GetTaskType(CTaskSimpleWaitUntilAreaCodesMatch * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fd370` .. `0x6fd377` |

## Function Metadata

**Comment:**

TaskBasic.h:3290
DWARF DIE: eea46c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleWaitUntilAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd370
 * Qualified namespace: CTaskSimpleWaitUntilAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilAreaCodesMatch
 * Signature: int GetTaskType(CTaskSimpleWaitUntilAreaCodesMatch * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3290
   DWARF DIE: eea46c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleWaitUntilAreaCodesMatch * this) */

int __thiscall
CTaskSimpleWaitUntilAreaCodesMatch::GetTaskType(CTaskSimpleWaitUntilAreaCodesMatch *this)

{
  return 0x51b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fd374` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x51b, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleWaitUntilAreaCodesMatch * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd370 | — |
| stmt_0 | StmtNode | return | 0x6fd374 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd374 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x51b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd374 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fd374 | (register, 0x4000, 4) = copy((const, 0x51b, 4)) | (register, 0x4000, 4) | (const, 0x51b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd370\n0x6fd374"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd370 | 0x6fd374 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd370\n0x6fd377"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd370 | 0x6fd377 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilAreaCodesMatch * |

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
| `0x880530` | — | — | INDIRECTION | No | Yes |
| `0x8f0e30` | — | — | DATA | No | Yes |
| `0x9359d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilAreaCodesMatch {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        CPed * m_pTargetPed
        CTaskSimpleWaitUntilAreaCodesMatch()
        ~CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        virtual ~CTaskSimpleWaitUntilAreaCodesMatch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935998`
