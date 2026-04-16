# Function: `GetTaskSecondary`

> **Qualified Name:** `CTaskManager::GetTaskSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e6d4` |
| **Signature** | `CTask * GetTaskSecondary(CTaskManager * this, int iType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x74e6d4` .. `0x74e6df` |

## Function Metadata

**Comment:**

TaskManager.cpp:264
DWARF DIE: 100a682
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetTaskSecondary(CTaskManager * this, int iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e6d4
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetTaskSecondary(CTaskManager * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:264
   DWARF DIE: 100a682
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetTaskSecondary(CTaskManager * this, int iType) */

CTask * __thiscall CTaskManager::GetTaskSecondary(CTaskManager *this,int iType)

{
  return this->m_tasksSecondary[iType];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e6d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x74e6d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x74e6d8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74e6d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x74e6dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| this | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e6d4 | — |
| stmt_0 | StmtNode | assignment | 0x74e6d4 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x74e6d8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e6d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e6d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | return | 0x74e6dc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e6d4 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x74e6d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x74e6d8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x74e6d8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x74e6dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74e6d4\n0x74e6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e6d4 | 0x74e6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74e6d4\n0x74e6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e6d4 | 0x74e6df | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskSecondary["GetTaskSecondary"]
    GetTaskSecondary_caller["GetTaskSecondary"]
    GetTaskSecondary_caller --> GetTaskSecondary
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb78` | — | — | DATA | No | Yes |
| `0x31d59c` | CTaskManager::GetTaskSecondary | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883908` | — | — | INDIRECTION | No | Yes |
| `0x8fe450` | — | — | DATA | No | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

