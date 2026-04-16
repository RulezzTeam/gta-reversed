# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleRunAnim::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x524d0c` |
| **Signature** | `int GetTaskType(CTaskSimpleRunAnim * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x524d0c` .. `0x524d13` |

## Function Metadata

**Comment:**

TaskAnims.h:146
DWARF DIE: 70fa2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleRunAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x524d0c
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: int GetTaskType(CTaskSimpleRunAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:146
   DWARF DIE: 70fa2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleRunAnim * this) */

int __thiscall CTaskSimpleRunAnim::GetTaskType(CTaskSimpleRunAnim *this)

{
  return (int)this->m_iTaskType;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x524d0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x524d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x524d10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x524d10` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |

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
| this | CTaskSimpleRunAnim * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x524d0c | — |
| stmt_0 | StmtNode | load | 0x524d0c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x524d0c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | return | 0x524d10 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x524d10 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x524d0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x524d0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x524d10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x524d10 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524d0c\n0x524d10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x524d0c | 0x524d10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x524d0c\n0x524d13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x524d0c | 0x524d13 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873008` | — | — | INDIRECTION | No | Yes |
| `0x8ba630` | — | — | DATA | No | Yes |
| `0x92c1a8` | — | — | DATA | No | Yes |
| `0x92c138` | — | — | DATA | No | Yes |
| `0x92c058` | — | — | DATA | No | Yes |
| `0x931258` | — | — | DATA | No | Yes |
| `0x931338` | — | — | DATA | No | Yes |
| `0x9313a8` | — | — | DATA | No | Yes |
| `0x931418` | — | — | DATA | No | Yes |
| `0x931488` | — | — | DATA | No | Yes |
| `0x9314f8` | — | — | DATA | No | Yes |
| `0x931568` | — | — | DATA | No | Yes |
| `0x9315d8` | — | — | DATA | No | Yes |
| `0x931648` | — | — | DATA | No | Yes |
| `0x9316b8` | — | — | DATA | No | Yes |
| `0x931728` | — | — | DATA | No | Yes |
| `0x931878` | — | — | DATA | No | Yes |
| `0x9335b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
