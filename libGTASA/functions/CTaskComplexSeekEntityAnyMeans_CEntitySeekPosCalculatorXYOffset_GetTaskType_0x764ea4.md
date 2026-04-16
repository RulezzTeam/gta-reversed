# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764ea4` |
| **Signature** | `int GetTaskType(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Class** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x764ea4` .. `0x764eab` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:983
DWARF DIE: 10811d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764ea4
 * Qualified namespace: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Class / struct (namespace): CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Signature: int GetTaskType(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 */

/* TaskSeekEntity.h:983
   DWARF DIE: 10811d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int
   GetTaskType(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this) */

int __thiscall
CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::GetTaskType
          (CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> *this)

{
  return 0x39a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764ea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x764ea8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x39a, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764ea4 | — |
| stmt_0 | StmtNode | return | 0x764ea8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x764ea8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x39a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764ea8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x764ea8 | (register, 0x4000, 4) = copy((const, 0x39a, 4)) | (register, 0x4000, 4) | (const, 0x39a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764ea4\n0x764ea8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764ea4 | 0x764ea8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764ea4\n0x764eab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764ea4 | 0x764eab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAnyMeans<CEntit... |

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
| `0x884328` | — | — | INDIRECTION | No | Yes |
| `0x900f70` | — | — | DATA | No | Yes |
| `0x93b698` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iPeriod
        float m_fTargetRadius
        CTaskTimer m_scanTimer
        ~CTaskComplexSeekEntityAnyMeans()
        ~CTaskComplexSeekEntityAnyMeans()
        Clone()
        GetTaskType()
        CreateNextSubTask()
    }
    note "No inheritance relations found"
```

