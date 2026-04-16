# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleDuck::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76202c` |
| **Signature** | `int GetTaskType(CTaskSimpleDuck * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76202c` .. `0x762033` |

## Function Metadata

**Comment:**

TaskSecondary.h:569
DWARF DIE: 106b66e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleDuck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76202c
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: int GetTaskType(CTaskSimpleDuck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* TaskSecondary.h:569
   DWARF DIE: 106b66e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleDuck * this) */

int __thiscall CTaskSimpleDuck::GetTaskType(CTaskSimpleDuck *this)

{
  return 0x19f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762030` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x762030` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19f, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleDuck * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76202c | — |
| stmt_0 | StmtNode | return | 0x762030 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x762030 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x19f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762030 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x762030 | (register, 0x4000, 4) = copy((const, 0x19f, 4)) | (register, 0x4000, 4) | (const, 0x19f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76202c\n0x762030"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76202c | 0x762030 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76202c\n0x762033"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76202c | 0x762033 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |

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
| `0x884150` | — | — | INDIRECTION | No | Yes |
| `0x900770` | — | — | DATA | No | Yes |
| `0x93b280` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
