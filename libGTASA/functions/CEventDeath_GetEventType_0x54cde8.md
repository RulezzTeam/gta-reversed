# Function: `GetEventType`

> **Qualified Name:** `CEventDeath::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cde8` |
| **Signature** | `int GetEventType(CEventDeath * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54cde8` .. `0x54cdef` |

## Function Metadata

**Comment:**

Events.h:765
DWARF DIE: 7c293b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventDeath * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cde8
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: int GetEventType(CEventDeath * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDeath * | CEventDeath
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* Events.h:765
   DWARF DIE: 7c293b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventDeath * this) */

int __thiscall CEventDeath::GetEventType(CEventDeath *this)

{
  return 10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cdec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54cdec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |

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
| this | CEventDeath * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cde8 | — |
| stmt_0 | StmtNode | return | 0x54cdec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cdec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cdec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54cdec | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cde8\n0x54cdec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54cde8 | 0x54cdec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cde8\n0x54cdef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54cde8 | 0x54cdef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDeath * |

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
| `0x874b90` | — | — | INDIRECTION | No | Yes |
| `0x8c10b8` | — | — | DATA | No | Yes |
| `0x92d130` | — | — | DATA | No | Yes |

## Class Context: `CEventDeath`

```mermaid
classDiagram
    class CEventDeath {
        CEvent super_CEvent
        bool m_bHasDrowned
        undefined ?
        undefined ?
        int m_iTimeOfDeath
        CEventDeath()
        CEventDeath()
        CEventDeath()
        virtual AffectsPed()
        virtual ~CEventDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d110`
