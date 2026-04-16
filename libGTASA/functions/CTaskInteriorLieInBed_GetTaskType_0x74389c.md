# Function: `GetTaskType`

> **Qualified Name:** `CTaskInteriorLieInBed::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74389c` |
| **Signature** | `int GetTaskType(CTaskInteriorLieInBed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74389c` .. `0x7438a3` |

## Function Metadata

**Comment:**

TaskInterior.h:405
DWARF DIE: fe5c09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskInteriorLieInBed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74389c
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: int GetTaskType(CTaskInteriorLieInBed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorLieInBed * | CTaskInteriorLieInBed
 */

/* TaskInterior.h:405
   DWARF DIE: fe5c09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskInteriorLieInBed * this) */

int __thiscall CTaskInteriorLieInBed::GetTaskType(CTaskInteriorLieInBed *this)

{
  return 0x57e;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7438a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7438a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x57e, 4)` | Direct copy/assignment of a value |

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
| this | CTaskInteriorLieInBed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74389c | — |
| stmt_0 | StmtNode | return | 0x7438a0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7438a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x57e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7438a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7438a0 | (register, 0x4000, 4) = copy((const, 0x57e, 4)) | (register, 0x4000, 4) | (const, 0x57e, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74389c\n0x7438a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74389c | 0x7438a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74389c\n0x7438a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74389c | 0x7438a3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorLieInBed * |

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
| `0x883368` | — | — | INDIRECTION | No | Yes |
| `0x8fcc28` | — | — | DATA | No | Yes |
| `0x93a038` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
