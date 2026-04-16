# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexWalkRoundFire::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721d1c` |
| **Signature** | `int GetTaskType(CTaskComplexWalkRoundFire * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x721d1c` .. `0x721d23` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:884
DWARF DIE: f5c4e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexWalkRoundFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721d1c
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: int GetTaskType(CTaskComplexWalkRoundFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 */

/* TaskCollisionResponse.h:884
   DWARF DIE: f5c4e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexWalkRoundFire * this) */

int __thiscall CTaskComplexWalkRoundFire::GetTaskType(CTaskComplexWalkRoundFire *this)

{
  return 0x202;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721d20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x721d20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x202, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexWalkRoundFire * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721d1c | — |
| stmt_0 | StmtNode | return | 0x721d20 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x721d20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x202, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721d20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x721d20 | (register, 0x4000, 4) = copy((const, 0x202, 4)) | (register, 0x4000, 4) | (const, 0x202, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x721d1c\n0x721d20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721d1c | 0x721d20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x721d1c\n0x721d23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721d1c | 0x721d23 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundFire * |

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
| `0x881dd8` | — | — | INDIRECTION | No | Yes |
| `0x8f7308` | — | — | DATA | No | Yes |
| `0x937ef8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
