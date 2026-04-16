# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexGangLeader::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731130` |
| **Signature** | `int GetTaskType(CTaskComplexGangLeader * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x731130` .. `0x731137` |

## Function Metadata

**Comment:**

TaskGangs.h:49
DWARF DIE: fa0de6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexGangLeader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731130
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: int GetTaskType(CTaskComplexGangLeader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:49
   DWARF DIE: fa0de6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexGangLeader * this) */

int __thiscall CTaskComplexGangLeader::GetTaskType(CTaskComplexGangLeader *this)

{
  return 0x4b1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x731134` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4b1, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexGangLeader * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731130 | — |
| stmt_0 | StmtNode | return | 0x731134 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x731134 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4b1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731134 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x731134 | (register, 0x4000, 4) = copy((const, 0x4b1, 4)) | (register, 0x4000, 4) | (const, 0x4b1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731130\n0x731134"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731130 | 0x731134 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731130\n0x731137"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731130 | 0x731137 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangLeader * |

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
| `0x882740` | — | — | INDIRECTION | No | Yes |
| `0x8f99c0` | — | — | DATA | No | Yes |
| `0x9387a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
