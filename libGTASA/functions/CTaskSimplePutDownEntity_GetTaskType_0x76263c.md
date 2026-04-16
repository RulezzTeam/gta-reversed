# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimplePutDownEntity::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76263c` |
| **Signature** | `int GetTaskType(CTaskSimplePutDownEntity * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimplePutDownEntity` |
| **Class** | `CTaskSimplePutDownEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x76263c` .. `0x762643` |

## Function Metadata

**Comment:**

TaskSecondary.h:490
DWARF DIE: 106bf2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimplePutDownEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76263c
 * Qualified namespace: CTaskSimplePutDownEntity
 * Class / struct (namespace): CTaskSimplePutDownEntity
 * Signature: int GetTaskType(CTaskSimplePutDownEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimplePutDownEntity * | CTaskSimplePutDownEntity
 */

/* TaskSecondary.h:490
   DWARF DIE: 106bf2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimplePutDownEntity * this) */

int __thiscall CTaskSimplePutDownEntity::GetTaskType(CTaskSimplePutDownEntity *this)

{
  return 0x135;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x762640` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x135, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimplePutDownEntity * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76263c | — |
| stmt_0 | StmtNode | return | 0x762640 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x762640 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x135, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762640 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x762640 | (register, 0x4000, 4) = copy((const, 0x135, 4)) | (register, 0x4000, 4) | (const, 0x135, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76263c\n0x762640"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76263c | 0x762640 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76263c\n0x762643"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76263c | 0x762643 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePutDownEntity * |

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
| `0x8841a0` | — | — | INDIRECTION | No | Yes |
| `0x9008e8` | — | — | DATA | No | Yes |
| `0x93b3b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimplePutDownEntity`

```mermaid
classDiagram
    class CTaskSimplePutDownEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToDrop
        undefined ?
        undefined ?
        undefined ?
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        CTaskSimplePutDownEntity()
        virtual ~CTaskSimplePutDownEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b380`
