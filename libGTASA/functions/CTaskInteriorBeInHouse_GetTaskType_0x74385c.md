# Function: `GetTaskType`

> **Qualified Name:** `CTaskInteriorBeInHouse::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74385c` |
| **Signature** | `int GetTaskType(CTaskInteriorBeInHouse * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorBeInHouse` |
| **Class** | `CTaskInteriorBeInHouse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74385c` .. `0x743863` |

## Function Metadata

**Comment:**

TaskInterior.h:51
DWARF DIE: fe5a2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskInteriorBeInHouse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74385c
 * Qualified namespace: CTaskInteriorBeInHouse
 * Class / struct (namespace): CTaskInteriorBeInHouse
 * Signature: int GetTaskType(CTaskInteriorBeInHouse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorBeInHouse * | CTaskInteriorBeInHouse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.h:51
   DWARF DIE: fe5a2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskInteriorBeInHouse * this) */

int __thiscall CTaskInteriorBeInHouse::GetTaskType(CTaskInteriorBeInHouse *this)

{
  return 0x57a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x743860` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x57a, 4)` | Direct copy/assignment of a value |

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
| this | CTaskInteriorBeInHouse * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74385c | — |
| stmt_0 | StmtNode | return | 0x743860 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x743860 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x57a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743860 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x743860 | (register, 0x4000, 4) = copy((const, 0x57a, 4)) | (register, 0x4000, 4) | (const, 0x57a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74385c\n0x743860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74385c | 0x743860 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74385c\n0x743863"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74385c | 0x743863 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInHouse * |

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
| `0x883328` | — | — | INDIRECTION | No | Yes |
| `0x8fcb68` | — | — | DATA | No | Yes |
| `0x939ce0` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorBeInHouse`

```mermaid
classDiagram
    class CTaskInteriorBeInHouse {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInHouse()
        CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ca8`
