# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68f5c4` |
| **Signature** | `int GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x68f5c4` .. `0x68f5cb` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:195
DWARF DIE: d1166a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68f5c4
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 * Signature: int GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>
 */

/* TaskSeekEntity.h:195
   DWARF DIE: d1166a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int
   GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * this) */

int __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::GetTaskType
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> *this)

{
  return 0x38b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68f5c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x68f5c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68f5c4 | — |
| stmt_0 | StmtNode | return | 0x68f5c8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x68f5c8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x38b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68f5c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x68f5c8 | (register, 0x4000, 4) = copy((const, 0x38b, 4)) | (register, 0x4000, 4) | (const, 0x38b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68f5c4\n0x68f5c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68f5c4 | 0x68f5c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68f5c4\n0x68f5cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68f5c4 | 0x68f5cb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |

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
| `0x87c880` | — | — | INDIRECTION | No | Yes |
| `0x8e1658` | — | — | DATA | No | Yes |
| `0x9319f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateTask()
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

