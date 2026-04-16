# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimplePickUpEntity::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762478` |
| **Signature** | `int GetTaskType(CTaskSimplePickUpEntity * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimplePickUpEntity` |
| **Class** | `CTaskSimplePickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x762478` .. `0x76247f` |

## Function Metadata

**Comment:**

TaskSecondary.h:460
DWARF DIE: 106bbe1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimplePickUpEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762478
 * Qualified namespace: CTaskSimplePickUpEntity
 * Class / struct (namespace): CTaskSimplePickUpEntity
 * Signature: int GetTaskType(CTaskSimplePickUpEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimplePickUpEntity * | CTaskSimplePickUpEntity
 */

/* TaskSecondary.h:460
   DWARF DIE: 106bbe1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimplePickUpEntity * this) */

int __thiscall CTaskSimplePickUpEntity::GetTaskType(CTaskSimplePickUpEntity *this)

{
  return 0x134;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76247c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x76247c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x134, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimplePickUpEntity * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762478 | — |
| stmt_0 | StmtNode | return | 0x76247c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76247c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x134, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76247c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x76247c | (register, 0x4000, 4) = copy((const, 0x134, 4)) | (register, 0x4000, 4) | (const, 0x134, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762478\n0x76247c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762478 | 0x76247c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x762478\n0x76247f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762478 | 0x76247f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePickUpEntity * |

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
| `0x884188` | — | — | INDIRECTION | No | Yes |
| `0x900860` | — | — | DATA | No | Yes |
| `0x93b350` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePickUpEntity`

```mermaid
classDiagram
    class CTaskSimplePickUpEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToAttach
        CVector m_vecTargetOffset
        CTaskSimplePickUpEntity()
        CTaskSimplePickUpEntity()
        CTaskSimplePickUpEntity()
        virtual ~CTaskSimplePickUpEntity()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b318`
