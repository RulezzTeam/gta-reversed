# Function: `GetTaskType`

> **Qualified Name:** `CTaskInteriorSitAtDesk::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7438a4` |
| **Signature** | `int GetTaskType(CTaskInteriorSitAtDesk * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7438a4` .. `0x7438ab` |

## Function Metadata

**Comment:**

TaskInterior.h:465
DWARF DIE: fe5c2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskInteriorSitAtDesk * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7438a4
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: int GetTaskType(CTaskInteriorSitAtDesk * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 */

/* TaskInterior.h:465
   DWARF DIE: fe5c2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskInteriorSitAtDesk * this) */

int __thiscall CTaskInteriorSitAtDesk::GetTaskType(CTaskInteriorSitAtDesk *this)

{
  return 0x580;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7438a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7438a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x580, 4)` | Direct copy/assignment of a value |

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
| this | CTaskInteriorSitAtDesk * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7438a4 | — |
| stmt_0 | StmtNode | return | 0x7438a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7438a8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7438a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7438a8 | (register, 0x4000, 4) = copy((const, 0x580, 4)) | (register, 0x4000, 4) | (const, 0x580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7438a4\n0x7438a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7438a4 | 0x7438a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7438a4\n0x7438ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7438a4 | 0x7438ab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorSitAtDesk * |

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
| `0x883370` | — | — | INDIRECTION | No | Yes |
| `0x8fcc40` | — | — | DATA | No | Yes |
| `0x93a0a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorSitAtDesk`

```mermaid
classDiagram
    class CTaskInteriorSitAtDesk {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_doInstantly
        CAnimBlendAssociation * m_pAnim
        CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a068`
