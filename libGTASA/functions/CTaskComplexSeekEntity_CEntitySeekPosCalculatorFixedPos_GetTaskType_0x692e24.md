# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692e24` |
| **Signature** | `int GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x692e24` .. `0x692e2b` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:195
DWARF DIE: d14b67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x692e24
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 * Signature: int GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
 */

/* TaskSeekEntity.h:195
   DWARF DIE: d14b67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int
   GetTaskType(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * this) */

int __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::GetTaskType
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> *this)

{
  return 0x38b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x692e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x692e28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x692e24 | — |
| stmt_0 | StmtNode | return | 0x692e28 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x692e28 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x38b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x692e28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x692e28 | (register, 0x4000, 4) = copy((const, 0x38b, 4)) | (register, 0x4000, 4) | (const, 0x38b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x692e24\n0x692e28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692e24 | 0x692e28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x692e24\n0x692e2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x692e24 | 0x692e2b | 2 |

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
| `0x87c970` | — | — | INDIRECTION | No | Yes |
| `0x8e1a78` | — | — | DATA | No | Yes |
| `0x931b58` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
    }
    note "No inheritance relations found"
```

