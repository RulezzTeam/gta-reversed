# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexKillAllThreats::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef3e8` |
| **Signature** | `int GetTaskType(CTaskComplexKillAllThreats * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexKillAllThreats` |
| **Class** | `CTaskComplexKillAllThreats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef3e8` .. `0x6ef3ef` |

## Function Metadata

**Comment:**

TaskAttack.h:1358
DWARF DIE: ebdd56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexKillAllThreats * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef3e8
 * Qualified namespace: CTaskComplexKillAllThreats
 * Class / struct (namespace): CTaskComplexKillAllThreats
 * Signature: int GetTaskType(CTaskComplexKillAllThreats * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexKillAllThreats * | CTaskComplexKillAllThreats
 */

/* TaskAttack.h:1358
   DWARF DIE: ebdd56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexKillAllThreats * this) */

int __thiscall CTaskComplexKillAllThreats::GetTaskType(CTaskComplexKillAllThreats *this)

{
  return 0x3f6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef3ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef3ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f6, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexKillAllThreats * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef3e8 | — |
| stmt_0 | StmtNode | return | 0x6ef3ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef3ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3f6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef3ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef3ec | (register, 0x4000, 4) = copy((const, 0x3f6, 4)) | (register, 0x4000, 4) | (const, 0x3f6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef3e8\n0x6ef3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef3e8 | 0x6ef3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef3e8\n0x6ef3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef3e8 | 0x6ef3ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillAllThreats * |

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
| `0x87f4a0` | — | — | INDIRECTION | No | Yes |
| `0x8ece60` | — | — | DATA | No | Yes |
| `0x9340e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillAllThreats`

```mermaid
classDiagram
    class CTaskComplexKillAllThreats {
        CTaskComplex super_CTaskComplex
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        uint32 m_nPercentageDuckChance
        CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual CreateNextSubTask()
        GetNextThreatPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9340a8`
