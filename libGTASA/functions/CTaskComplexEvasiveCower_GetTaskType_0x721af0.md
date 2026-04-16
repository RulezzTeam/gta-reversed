# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexEvasiveCower::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721af0` |
| **Signature** | `int GetTaskType(CTaskComplexEvasiveCower * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x721af0` .. `0x721af7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:790
DWARF DIE: f5c2a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexEvasiveCower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721af0
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: int GetTaskType(CTaskComplexEvasiveCower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 */

/* TaskCollisionResponse.h:790
   DWARF DIE: f5c2a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexEvasiveCower * this) */

int __thiscall CTaskComplexEvasiveCower::GetTaskType(CTaskComplexEvasiveCower *this)

{
  return 0x200;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x721af4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexEvasiveCower * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721af0 | — |
| stmt_0 | StmtNode | return | 0x721af4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x721af4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721af4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x721af4 | (register, 0x4000, 4) = copy((const, 0x200, 4)) | (register, 0x4000, 4) | (const, 0x200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x721af0\n0x721af4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721af0 | 0x721af4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x721af0\n0x721af7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721af0 | 0x721af7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveCower * |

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
| `0x881dc0` | — | — | INDIRECTION | No | Yes |
| `0x8f72a0` | — | — | DATA | No | Yes |
| `0x937e80` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
