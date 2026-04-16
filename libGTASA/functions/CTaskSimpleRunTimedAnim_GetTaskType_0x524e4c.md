# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524e4c` |
| **Signature** | `int GetTaskType(CTaskSimpleRunTimedAnim * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x524e4c` .. `0x524e53` |

## Function Metadata

**Comment:**

TaskAnims.h:266
DWARF DIE: 70fb60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleRunTimedAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524e4c
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: int GetTaskType(CTaskSimpleRunTimedAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:266
   DWARF DIE: 70fb60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleRunTimedAnim * this) */

int __thiscall CTaskSimpleRunTimedAnim::GetTaskType(CTaskSimpleRunTimedAnim *this)

{
  return (int)this->m_iTaskType;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524e4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x524e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x524e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x524e50` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunTimedAnim * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524e4c | — |
| stmt_0 | StmtNode | load | 0x524e4c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x524e4c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | return | 0x524e50 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x524e50 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524e4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x524e4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x524e50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x524e50 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524e4c\n0x524e50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524e4c | 0x524e50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524e4c\n0x524e53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524e4c | 0x524e53 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunTimedAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873030` | — | — | INDIRECTION | No | Yes |
| `0x8ba6c0` | — | — | DATA | No | Yes |
| `0x92c218` | — | — | DATA | No | Yes |
| `0x92c0c8` | — | — | DATA | No | Yes |
| `0x9312c8` | — | — | DATA | No | Yes |
| `0x931798` | — | — | DATA | No | Yes |
| `0x931808` | — | — | DATA | No | Yes |
| `0x933680` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
