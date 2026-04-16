# Function: `GetEventPriority`

> **Qualified Name:** `CEventDanger::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ef5c` |
| **Signature** | `int GetEventPriority(CEventDanger * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54ef5c` .. `0x54ef63` |

## Function Metadata

**Comment:**

Events.h:3532
DWARF DIE: 7c6ed5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventDanger * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ef5c
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: int GetEventPriority(CEventDanger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDanger * | CEventDanger
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3532
   DWARF DIE: 7c6ed5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventDanger * this) */

int __thiscall CEventDanger::GetEventPriority(CEventDanger *this)

{
  return 0x14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ef60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54ef60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |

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
| this | CEventDanger * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ef5c | — |
| stmt_0 | StmtNode | return | 0x54ef60 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ef60 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x14, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ef60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54ef60 | (register, 0x4000, 4) = copy((const, 0x14, 4)) | (register, 0x4000, 4) | (const, 0x14, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ef5c\n0x54ef60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ef5c | 0x54ef60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ef5c\n0x54ef63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ef5c | 0x54ef63 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDanger * |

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
| `0x8750c0` | — | — | INDIRECTION | No | Yes |
| `0x8c2130` | — | — | DATA | No | Yes |
| `0x92e908` | — | — | DATA | No | Yes |

## Class Context: `CEventDanger`

```mermaid
classDiagram
    class CEventDanger {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pDangerousEntity
        float m_dangerRadius
        ~CEventDanger()
        CEventDanger()
        CEventDanger()
        virtual ~CEventDanger()
        virtual ~CEventDanger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e8e0`
