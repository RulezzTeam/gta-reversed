# Function: `GetEventPriority`

> **Qualified Name:** `CEventDeath::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cdf0` |
| **Signature** | `int GetEventPriority(CEventDeath * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54cdf0` .. `0x54cdf7` |

## Function Metadata

**Comment:**

Events.h:3542
DWARF DIE: 7c295f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventDeath * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cdf0
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: int GetEventPriority(CEventDeath * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDeath * | CEventDeath
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* Events.h:3542
   DWARF DIE: 7c295f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventDeath * this) */

int __thiscall CEventDeath::GetEventPriority(CEventDeath *this)

{
  return 0x49;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cdf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54cdf4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x54cdf0 | — |
| stmt_0 | StmtNode | return | 0x54cdf4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cdf4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x49, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cdf4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54cdf4 | (register, 0x4000, 4) = copy((const, 0x49, 4)) | (register, 0x4000, 4) | (const, 0x49, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cdf0\n0x54cdf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54cdf0 | 0x54cdf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cdf0\n0x54cdf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54cdf0 | 0x54cdf7 | 2 |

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
| `0x874b98` | — | — | INDIRECTION | No | Yes |
| `0x8c10d0` | — | — | DATA | No | Yes |
| `0x92d138` | — | — | DATA | No | Yes |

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
