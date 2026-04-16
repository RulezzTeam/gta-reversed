# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexFallAndGetUp::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cd70` |
| **Signature** | `int GetTaskType(CTaskComplexFallAndGetUp * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74cd70` .. `0x74cd77` |

## Function Metadata

**Comment:**

TaskJumpFall.h:160
DWARF DIE: 1004f3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexFallAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74cd70
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: int GetTaskType(CTaskComplexFallAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 */

/* TaskJumpFall.h:160
   DWARF DIE: 1004f3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexFallAndGetUp * this) */

int __thiscall CTaskComplexFallAndGetUp::GetTaskType(CTaskComplexFallAndGetUp *this)

{
  return 0xd0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cd74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74cd74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexFallAndGetUp * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74cd70 | — |
| stmt_0 | StmtNode | return | 0x74cd74 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74cd74 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xd0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cd74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74cd74 | (register, 0x4000, 4) = copy((const, 0xd0, 4)) | (register, 0x4000, 4) | (const, 0xd0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cd70\n0x74cd74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cd70 | 0x74cd74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cd70\n0x74cd77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74cd70 | 0x74cd77 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |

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
| `0x8837b0` | — | — | INDIRECTION | No | Yes |
| `0x8fdea8` | — | — | DATA | No | Yes |
| `0x93a2f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
