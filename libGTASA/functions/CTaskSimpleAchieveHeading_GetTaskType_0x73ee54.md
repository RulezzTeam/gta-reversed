# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleAchieveHeading::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ee54` |
| **Signature** | `int GetTaskType(CTaskSimpleAchieveHeading * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x73ee54` .. `0x73ee5b` |

## Function Metadata

**Comment:**

TaskGoTo.h:191
DWARF DIE: fd00b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ee54
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: int GetTaskType(CTaskSimpleAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 */

/* TaskGoTo.h:191
   DWARF DIE: fd00b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleAchieveHeading * this) */

int __thiscall CTaskSimpleAchieveHeading::GetTaskType(CTaskSimpleAchieveHeading *this)

{
  return 0x386;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ee58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x73ee58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleAchieveHeading * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ee54 | — |
| stmt_0 | StmtNode | return | 0x73ee58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73ee58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x386, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ee58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x73ee58 | (register, 0x4000, 4) = copy((const, 0x386, 4)) | (register, 0x4000, 4) | (const, 0x386, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73ee54\n0x73ee58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ee54 | 0x73ee58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73ee54\n0x73ee5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ee54 | 0x73ee5b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAchieveHeading * |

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
| `0x882f88` | — | — | INDIRECTION | No | Yes |
| `0x8fbc28` | — | — | DATA | No | Yes |
| `0x939010` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
