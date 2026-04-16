# Function: `GetEventPriority`

> **Qualified Name:** `CEventInWater::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e54c` |
| **Signature** | `int GetEventPriority(CEventInWater * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventInWater` |
| **Class** | `CEventInWater` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e54c` .. `0x54e553` |

## Function Metadata

**Comment:**

Events.h:3552
DWARF DIE: 7c599a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventInWater * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e54c
 * Qualified namespace: CEventInWater
 * Class / struct (namespace): CEventInWater
 * Signature: int GetEventPriority(CEventInWater * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventInWater * | CEventInWater
 */

/* Events.h:3552
   DWARF DIE: 7c599a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventInWater * this) */

int __thiscall CEventInWater::GetEventPriority(CEventInWater *this)

{
  return 0x3e;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e550` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |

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
| this | CEventInWater * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e54c | — |
| stmt_0 | StmtNode | return | 0x54e550 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e550 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e550 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e550 | (register, 0x4000, 4) = copy((const, 0x3e, 4)) | (register, 0x4000, 4) | (const, 0x3e, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e54c\n0x54e550"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e54c | 0x54e550 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e54c\n0x54e553"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e54c | 0x54e553 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInWater * |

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
| `0x874f30` | — | — | INDIRECTION | No | Yes |
| `0x8c1c48` | — | — | DATA | No | Yes |
| `0x92e110` | — | — | DATA | No | Yes |

## Class Context: `CEventInWater`

```mermaid
classDiagram
    class CEventInWater {
        CEvent super_CEvent
        float m_fBuoyancyFraction
        CEventInWater()
        CEventInWater()
        virtual ~CEventInWater()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e0e8`
