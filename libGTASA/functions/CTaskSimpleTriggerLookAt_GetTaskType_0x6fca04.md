# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fca04` |
| **Signature** | `int GetTaskType(CTaskSimpleTriggerLookAt * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fca04` .. `0x6fca0b` |

## Function Metadata

**Comment:**

TaskBasic.h:2775
DWARF DIE: ee9b5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleTriggerLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fca04
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: int GetTaskType(CTaskSimpleTriggerLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 */

/* TaskBasic.h:2775
   DWARF DIE: ee9b5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleTriggerLookAt * this) */

int __thiscall CTaskSimpleTriggerLookAt::GetTaskType(CTaskSimpleTriggerLookAt *this)

{
  return 0x10d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fca08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fca08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10d, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleTriggerLookAt * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fca04 | — |
| stmt_0 | StmtNode | return | 0x6fca08 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fca08 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x10d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fca08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fca08 | (register, 0x4000, 4) = copy((const, 0x10d, 4)) | (register, 0x4000, 4) | (const, 0x10d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fca04\n0x6fca08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fca04 | 0x6fca08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fca04\n0x6fca0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fca04 | 0x6fca0b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTriggerLookAt * |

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
| `0x880488` | — | — | INDIRECTION | No | Yes |
| `0x8f0bb0` | — | — | DATA | No | Yes |
| `0x9356a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
