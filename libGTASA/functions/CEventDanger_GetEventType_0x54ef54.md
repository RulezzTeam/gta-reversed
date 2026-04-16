# Function: `GetEventType`

> **Qualified Name:** `CEventDanger::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ef54` |
| **Signature** | `int GetEventType(CEventDanger * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54ef54` .. `0x54ef5b` |

## Function Metadata

**Comment:**

Events.h:3386
DWARF DIE: 7c6eb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventDanger * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ef54
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: int GetEventType(CEventDanger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDanger * | CEventDanger
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3386
   DWARF DIE: 7c6eb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventDanger * this) */

int __thiscall CEventDanger::GetEventType(CEventDanger *this)

{
  return 0x4b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ef58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54ef58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x54ef54 | — |
| stmt_0 | StmtNode | return | 0x54ef58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ef58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ef58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54ef58 | (register, 0x4000, 4) = copy((const, 0x4b, 4)) | (register, 0x4000, 4) | (const, 0x4b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ef54\n0x54ef58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ef54 | 0x54ef58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ef54\n0x54ef5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ef54 | 0x54ef5b | 2 |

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
| `0x8750b8` | — | — | INDIRECTION | No | Yes |
| `0x8c2118` | — | — | DATA | No | Yes |
| `0x92e900` | — | — | DATA | No | Yes |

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
